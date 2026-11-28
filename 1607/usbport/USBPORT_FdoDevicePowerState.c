/*
 * XREFs of USBPORT_FdoDevicePowerState @ 0x1C0002D28
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x1C0002B98 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_SuspendDM_Timer @ 0x1C00036EC (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003770 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_MpInterrupts @ 0x1C0007394 (USBPORT_MpInterrupts.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AFE4 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000D03C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FA64 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerState(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int LowPart; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // esi
  unsigned __int16 v11; // bx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  int v16; // ecx
  ULONG_PTR v17; // rax
  __int64 v18; // rdx
  KIRQL v19; // di
  KIRQL v20; // al
  _IO_STACK_LOCATION *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  int v24; // [rsp+40h] [rbp-30h] BYREF
  char v25[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v27[4]; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart )
  {
    if ( LowPart - 2 <= 2 )
    {
      v7 = USBPORT_RefRootHubPdo(a1, 15LL);
      v8 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v8 + 56) == 3 && *(_QWORD *)(v2 + 6088) )
      {
        v9 = *(_QWORD *)(v2 + 1088);
        v24 = 2;
        (*(void (__fastcall **)(__int64, unsigned int *))(v8 + 304))(v9, v27);
        v10 = v27[0];
        v11 = 1;
        if ( v27[0] )
        {
          while ( 1 )
          {
            USBPORT_GetRootHubPortStatus(v2, v11, v25);
            if ( (v25[0] & 1) != 0 )
              break;
            if ( ++v11 > v10 )
              goto LABEL_8;
          }
          v24 = 1;
        }
LABEL_8:
        v12 = PoFxPowerControl(*(_QWORD *)(v2 + 6088), &GUID_HC_SUB_DX_STATE, &v24, 4LL, 0LL, 0LL, 0LL);
        if ( v12 < 0 )
        {
          v13 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v13 + 40) )
          {
            v14 = *(_QWORD *)(v13 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
            *(_QWORD *)(v14 + 8) = 0LL;
            *(_QWORD *)(v14 + 16) = 0LL;
            *(_DWORD *)v14 = 1213364294;
            *(_QWORD *)(v14 + 24) = v12;
          }
        }
      }
      if ( v7 )
      {
        v15 = *(_QWORD *)(v7 + 64);
        USBPORT_AssertSig(v15);
        v16 = *(_DWORD *)(v15 + 440);
        if ( !*(_BYTE *)(v15 + 1116) )
        {
          if ( (*(_DWORD *)(v2 + 1676) & 0x100) != 0 )
            v16 = 4;
          if ( v16 >= 0 && (v16 == 4 || v16 <= 1) )
            USBPORT_TurnUsbControllerOff(a1);
        }
        USBPORT_DerefRootHubPdo(a1, v7, 15LL);
      }
      else
      {
        USBPORT_TurnUsbControllerOff(a1);
      }
      v17 = v2 + 992;
      v18 = 2LL;
      do
      {
        if ( *(_QWORD *)v17 )
          *(_BYTE *)(*(_QWORD *)v17 + 88LL) = 1;
        v17 += 8LL;
        --v18;
      }
      while ( v18 );
      USBPORT_MpInterrupts(a1, 0LL);
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v20);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v19);
      USBPORT_SuspendDM_Timer(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        v26[0] = 0LL;
        v26[1] = *(_QWORD *)(v2 + 1888);
        LODWORD(v26[0]) = 1;
        IoReportInterruptInactive(v26);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    USBPORT_TurnUsbControllerOff(a1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v21 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v21[-1].MajorFunction = *(_OWORD *)&v21->MajorFunction;
  *(_OWORD *)&v21[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v21->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&v21[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v21->Parameters.QueryDeviceRelations + 6);
  v21[-1].FileObject = v21->FileObject;
  v21[-1].Control = 0;
  v22 = a2->Tail.Overlay.CurrentStackLocation;
  v22[-1].Context = 0LL;
  v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoDevicePowerIrpCompletion;
  v22[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
