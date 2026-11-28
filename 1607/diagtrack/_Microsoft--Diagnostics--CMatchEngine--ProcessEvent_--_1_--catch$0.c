/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::ProcessEvent_::_1_::catch$0 @ 0x180054B9B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CMatchEngine::ProcessEvent_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+18h] [rbp-20h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x61,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
    (const char *)v3,
    v5);
  return &loc_18000A4D4;
}
