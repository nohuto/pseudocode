/*
 * XREFs of UtcApi_IsScenarioActive @ 0x180103B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD3CC (-IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 */

__int64 __fastcall UtcApi_IsScenarioActive(__int64 a1, __int128 *a2, const GUID *a3, const GUID *a4)
{
  int IsScenarioActive; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v8 = *a2;
    IsScenarioActive = Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive(
                         (char *)xmmword_1801CF050,
                         (__int64)&v8,
                         a3,
                         a4);
    v6 = IsScenarioActive;
    if ( IsScenarioActive < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsScenarioActive);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v5);
  }
  return result;
}
