/*
 * XREFs of ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801CB220
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002B340 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetSyncTimer@CBamThrottleSettings@@AEAAXXZ @ 0x18015D2A0 (-SetSyncTimer@CBamThrottleSettings@@AEAAXXZ.c)
 */

__int64 __fastcall CBamThrottleSettings::DisplaySettingsChange(
        CBamThrottleSettings *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  __int64 result; // rax
  CBamThrottleSettings *v6; // rcx
  HRESULT hr; // [rsp+30h] [rbp-19h] BYREF
  int IsConnected; // [rsp+34h] [rbp-15h] BYREF
  IImmersiveMonitor *v9; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-9h] BYREF

  if ( (changeFlags & 0x20) == 0 )
    return 0LL;
  result = ((__int64 (__fastcall *)(IImmersiveMonitor *, int *))pMonitor->IsConnected)(pMonitor, &IsConnected);
  hr = result;
  if ( (int)result >= 0 )
  {
    v6 = (CBamThrottleSettings *)((char *)this - 152);
    if ( IsConnected )
      CBamThrottleSettings::WindowsSyncAndReport(v6, 1, 0);
    else
      CBamThrottleSettings::SetSyncTimer(v6);
    result = (unsigned int)hr;
  }
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v9;
    _TlgData[3].Ptr = (unsigned __int64)&IsConnected;
    _TlgData[4].Ptr = (unsigned __int64)&hr;
    v9 = pMonitor;
    _TlgData[2].Size = 8;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    TlgWrite(&TlgBampShellTraceLoggingHandleProv, (char *)&TlgEvent_0._TlgChannel, 0LL, 0LL, 5u, _TlgData);
    return (unsigned int)hr;
  }
  return result;
}
