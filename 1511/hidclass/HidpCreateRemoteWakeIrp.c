/*
 * XREFs of HidpCreateRemoteWakeIrp @ 0x1C002650C
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x1C0004B80 (CollectionPowerRequestCompletion.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000C870 (HidpToggleRemoteWakeWorker.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0026620 (HidpCreateRemoteWakeIrpWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 */

char __fastcall HidpCreateRemoteWakeIrp(PVOID Context)
{
  char v2; // di
  int DeviceRecorderLog; // eax
  char v4; // dl
  int v5; // r9d
  int v6; // edx
  char v8; // [rsp+30h] [rbp-18h]

  v2 = 1;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      17,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 26, 1, 0)
    && PoRequestPowerIrp(
         *((PDEVICE_OBJECT *)Context + 6),
         0,
         *(POWER_STATE *)(*((_QWORD *)Context + 8) + 300LL),
         (PREQUEST_POWER_COMPLETE)HidpRemoteWakeComplete,
         Context,
         (PIRP *)Context + 12) < 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(*((_QWORD *)Context + 8));
    v8 = v4;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      DeviceRecorderLog,
      v6,
      v5 - 11,
      v5,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids,
      *((_QWORD *)Context + 6),
      v8);
    _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
    _InterlockedExchange((volatile __int32 *)Context + 26, 0);
    v2 = 0;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      19,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  return v2;
}
