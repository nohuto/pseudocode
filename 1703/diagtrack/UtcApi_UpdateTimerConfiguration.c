/*
 * XREFs of UtcApi_UpdateTimerConfiguration @ 0x18015FED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800FAC24 (-UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURA.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_UpdateTimerConfiguration(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int updated; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v9[0] = *(_OWORD *)a3;
    v9[1] = *(_OWORD *)(a3 + 16);
    v10 = *(_DWORD *)(a3 + 32);
    updated = Microsoft::Diagnostics::CUtcApiManager::UpdateTimerConfiguration(*(&xmmword_18024C568 + 1), a2, v9);
    v6 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)updated);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v7);
  }
  return result;
}
