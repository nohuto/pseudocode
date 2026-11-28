/*
 * XREFs of USBPORT_SendCommand @ 0x1C000AD10
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0005E6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SelectConfiguration @ 0x1C0007910 (USBPORT_SelectConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C001E540 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x1C003A4E0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A720 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000AC90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001A930 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001CC60 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F074 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  bool v8; // zf
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  PVOID PoolWithTag; // rax
  PVOID v15; // rdi
  unsigned int v16; // eax
  int v17; // edi
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // r15
  __int64 v20; // rcx
  PVOID v21; // r10
  ULONG v22; // edx
  PMDL Mdl; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  PVOID v31; // rcx
  int v32; // r8d
  int v34; // eax
  _DWORD *v35; // rdx
  int v36; // eax
  _DWORD *v37; // r8
  PIRP Irp; // [rsp+20h] [rbp-50h]
  __int64 v39; // [rsp+30h] [rbp-40h]
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  v8 = *(_DWORD *)BugCheckParameter2 == 1215718724;
  P = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v12 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1666073939;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x90uLL, 0x70627375u);
  v15 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x90uLL);
    P = v15;
  }
  else
  {
    v15 = P;
  }
  if ( v15 )
  {
    LODWORD(Irp) = 1684890451;
    v16 = USBPORT_NeoReferenceDeviceHandle(a2, BugCheckParameter2, v15);
    v17 = v16;
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v34 = USBPORT_NtStatus_TO_UsbdStatus(v16);
        *v35 = v34;
      }
    }
    else
    {
      v18 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( *(_DWORD *)(v18 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v18, 0x66725045uLL, 0LL);
      v19 = *(_QWORD *)(v18 + 24);
      if ( *(_DWORD *)(v19 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v19, 0x50456368uLL, 0LL);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v20 = *(_QWORD *)a3;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = BugCheckParameter2 + 80;
      *((_QWORD *)P + 1) = BugCheckParameter2;
      *((_DWORD *)P + 4) = 0;
      if ( (v20 & 0x80u) == 0LL )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v21 = P;
      v22 = *((_DWORD *)P + 9);
      if ( v22 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v22, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v17 = USBPORT_SetUSBDError(0LL);
        }
        v21 = P;
      }
      v24 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1130655347;
        v26 = *((unsigned int *)P + 9);
        *(_QWORD *)(v25 + 16) = *a3;
        *(_QWORD *)(v25 + 24) = a3[1];
        *(_QWORD *)(v25 + 8) = v26;
        v21 = P;
      }
      if ( v17 < 0 )
      {
        if ( a7 )
        {
          v36 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v17);
          *v37 = v36;
        }
      }
      else
      {
        if ( (int)USBPORT_Core_AllocTransferEx(a2, (_DWORD)v21, BugCheckParameter2, 0, (__int64)&Event, 5000, 0LL, 0LL) < 0 )
        {
          v31 = P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(
            a2,
            BugCheckParameter2,
            v19,
            &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
            (__int64)Irp,
            (__int64)&P,
            v39,
            (__int64)P);
          USBPORT_Core_QueueTransferUrb(P);
          v27 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v27 + 40) )
          {
            v28 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_DWORD *)v28 = 1951684467;
            *(_QWORD *)(v28 + 8) = 0LL;
            *(_QWORD *)(v28 + 16) = 0LL;
            *(_QWORD *)(v28 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v29 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v29 + 40) )
          {
            v30 = *(_QWORD *)(v29 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
            *(_DWORD *)v30 = 1683249011;
            *(_QWORD *)(v30 + 8) = 0LL;
            *(_QWORD *)(v30 + 16) = 0LL;
            *(_QWORD *)(v30 + 24) = P;
          }
          v31 = P;
        }
        v17 = USBPORT_SetUSBDError(v31);
        v21 = P;
        if ( a6 )
          *a6 = *((_DWORD *)P + 9);
        if ( a7 )
          *a7 = v32;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, BugCheckParameter2, v21, 1684890451LL, (_DWORD)Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else if ( a7 )
  {
    *a7 = -1073737728;
    return (unsigned int)USBPORT_SetUSBDError(0LL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v17;
}
