/*
 * XREFs of USBPORT_SendCommand @ 0x1C0016500
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C0016ED0 (USBPORT_InitializeDevice.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001733C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SelectConfiguration @ 0x1C00179C0 (USBPORT_SelectConfiguration.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0019BD0 (USBPORT_NeoCreateDevice.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C001F200 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x1C003A750 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A990 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0016B20 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0016B90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001B8C0 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001DDD0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F2E4 (USBPORT_NtStatus_TO_UsbdStatus.c)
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
  ULONG_PTR v10; // rdx
  __int64 v11; // rcx
  unsigned int *PoolWithTag; // rax
  unsigned int *v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // r14d
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r12
  __int64 v19; // rcx
  unsigned int *v20; // r10
  __int64 v21; // rdx
  PMDL Mdl; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int *v29; // rcx
  int v30; // r8d
  int v32; // eax
  _DWORD *v33; // rdx
  int v34; // eax
  _DWORD *v35; // r8
  int Irp; // [rsp+20h] [rbp-60h]
  struct _KEVENT Event; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *P; // [rsp+B0h] [rbp+30h]

  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1666073939;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x90uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x90uLL);
    P = v13;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    Irp = 1684890451;
    v14 = USBPORT_NeoReferenceDeviceHandle(a2, BugCheckParameter2, v13);
    v16 = v14;
    if ( (v14 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v32 = USBPORT_NtStatus_TO_UsbdStatus(v14, a7, v15);
        *v33 = v32;
      }
    }
    else
    {
      v17 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 104));
      v18 = v17;
      if ( *(_DWORD *)(v17 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v19 = *(_QWORD *)a3;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      P[8] = 2;
      *((_QWORD *)P + 3) = BugCheckParameter2 + 80;
      *((_QWORD *)P + 1) = BugCheckParameter2;
      P[4] = 0;
      if ( (v19 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v20 = P;
      v21 = P[9];
      if ( (_DWORD)v21 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v21, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v16 = USBPORT_SetUSBDError(0LL);
        }
        v20 = P;
      }
      v23 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v21 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v21 = 1130655347;
        v24 = P[9];
        *(_QWORD *)(v21 + 16) = *a3;
        *(_QWORD *)(v21 + 24) = a3[1];
        *(_QWORD *)(v21 + 8) = v24;
        v20 = P;
      }
      if ( v16 < 0 )
      {
        if ( a7 )
        {
          v34 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v16, v21, a7);
          *v35 = v34;
        }
      }
      else
      {
        if ( (int)USBPORT_Core_AllocTransferEx(a2, (_DWORD)v20, BugCheckParameter2, 0, (__int64)&Event, 5000, 0LL, 0LL) < 0 )
        {
          v29 = P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(
            a2,
            BugCheckParameter2,
            v18,
            &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
          USBPORT_Core_QueueTransferUrb((__int64)P);
          v25 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v25 + 40) )
          {
            v26 = *(_QWORD *)(v25 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
            *(_DWORD *)v26 = 1951684467;
            *(_QWORD *)(v26 + 8) = 0LL;
            *(_QWORD *)(v26 + 16) = 0LL;
            *(_QWORD *)(v26 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v27 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v27 + 40) )
          {
            v28 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_DWORD *)v28 = 1683249011;
            *(_QWORD *)(v28 + 8) = 0LL;
            *(_QWORD *)(v28 + 16) = 0LL;
            *(_QWORD *)(v28 + 24) = P;
          }
          v29 = P;
        }
        v16 = USBPORT_SetUSBDError(v29);
        v20 = P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v30;
      }
      LOBYTE(Irp) = 1;
      USBPORT_DereferenceDeviceHandle(a2, BugCheckParameter2, v20, 1684890451LL, Irp);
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
  return (unsigned int)v16;
}
