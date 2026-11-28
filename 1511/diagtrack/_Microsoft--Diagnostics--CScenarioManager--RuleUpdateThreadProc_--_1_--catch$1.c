/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$1 @ 0x18008E31F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0668 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch_1(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  void *v4; // rdx
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-18h]

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::FailFast_Hr(*(wil::details::in1diag3 **)(a2 + 248), v4, v5, (const char *)v3, v7);
  return Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch_0();
}
