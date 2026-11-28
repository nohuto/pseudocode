/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$2 @ 0x18008E37D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch_2(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v5; // [rsp+20h] [rbp-18h]

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 52) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x2A8,
    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
    (const char *)v3,
    v5);
  return &loc_18000C5DA;
}
