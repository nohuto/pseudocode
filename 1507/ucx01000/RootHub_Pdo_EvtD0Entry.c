/*
 * XREFs of RootHub_Pdo_EvtD0Entry @ 0x1C0005A30
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     UsbSleepStudy_DeviceD0Entry @ 0x1C00197B8 (UsbSleepStudy_DeviceD0Entry.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtD0Entry(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  KIRQL v5; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E228);
  v2 = *(_QWORD *)(v1 + 8);
  v3 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD *)(v2 + 200);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  *(_BYTE *)(v4 + 65) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v5);
  KeWaitForSingleObject((PVOID)(v4 + 40), Executive, 0, 0, 0LL);
  StateMachineEngine_EventAdd(v3 + 416, 3957588064LL);
  *(_BYTE *)(v3 + 1044) = 1;
  if ( *(_QWORD *)(v2 + 400) )
    UsbSleepStudy_DeviceD0Entry();
  return 0LL;
}
