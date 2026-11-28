/*
 * XREFs of _lambda_b2e8d9146ba6911300ba1023f1749f30_::operator() @ 0x18007CFA8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___::_ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___ @ 0x18007CF0C (wil--details--ScopeExitFn__lambda_b2e8d9146ba6911300ba1023f1749f30___--_ScopeExitFn__lambda_b2e8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_b2e8d9146ba6911300ba1023f1749f30_::operator()(__int64 **a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *v5; // rax
  bool v6; // cf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  v3 = **a1;
  if ( (unsigned __int64)v2[3] >= 8 )
    v2 = (__int64 *)*v2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v2);
  if ( v4 >= 0 )
  {
    v5 = a1[2] + 106;
    v6 = (unsigned __int64)a1[2][109] < 8;
    a1[2][108] = 0LL;
    if ( !v6 )
      v5 = (_QWORD *)*v5;
    *(_WORD *)v5 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v4);
  }
}
