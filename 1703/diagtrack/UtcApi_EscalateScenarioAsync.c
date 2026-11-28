/*
 * XREFs of UtcApi_EscalateScenarioAsync @ 0x18015F500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F7780 (-EscalateScenarioAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMA.c)
 *     ?NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800FD37C (-NotifyActionBegin@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD424 (-NotifyActionEnd@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_EscalateScenarioAsync(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  __int128 v16; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionBegin(*(&xmmword_18024C5A8 + 1), (DWORD)a2);
    v16 = *a2;
    v12 = Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioAsync(
            (__int64)*(&xmmword_18024C568 + 1),
            &v16,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9);
    v13 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::CUtcWatchdog::NotifyActionEnd(*(&xmmword_18024C5A8 + 1));
    result = v13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v14);
  }
  return result;
}
