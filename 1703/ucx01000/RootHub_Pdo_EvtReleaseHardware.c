/*
 * XREFs of RootHub_Pdo_EvtReleaseHardware @ 0x1C0005A20
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UcxRootHubRelease @ 0x1C0019440 (Etw_UcxRootHubRelease.c)
 *     UsbSleepStudy_UnregisterPdo @ 0x1C001A3A4 (UsbSleepStudy_UnregisterPdo.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtReleaseHardware(__int64 a1)
{
  __int64 v1; // rdi
  void *v2; // rcx
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00200F0)
                 + 8);
  Etw_UcxRootHubRelease(0LL, v1);
  v2 = *(void **)(v1 + 400);
  if ( v2 )
  {
    UsbSleepStudy_UnregisterPdo(v2);
    *(_QWORD *)(v1 + 400) = 0LL;
  }
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 344));
  v4 = *(_QWORD *)(v1 + 384);
  *(_QWORD *)(v1 + 384) = 0LL;
  *(_BYTE *)(v1 + 376) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 344), v3);
  if ( v4 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v4);
  return 0LL;
}
