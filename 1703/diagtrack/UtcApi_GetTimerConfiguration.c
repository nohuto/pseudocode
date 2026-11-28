/*
 * XREFs of UtcApi_GetTimerConfiguration @ 0x18015FA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800F9768 (-GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURA.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_GetTimerConfiguration(
        __int64 a1,
        const WCHAR *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  int TimerConfiguration; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    TimerConfiguration = Microsoft::Diagnostics::CUtcApiManager::GetTimerConfiguration(
                           *(&xmmword_18024C568 + 1),
                           a2,
                           a3,
                           a4);
    v8 = TimerConfiguration;
    if ( TimerConfiguration < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)TimerConfiguration);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
