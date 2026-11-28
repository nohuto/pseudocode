/*
 * XREFs of _lambda_2abae905e6ae1548a867f811c4fa9a77_::operator() @ 0x18009F204
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_2abae905e6ae1548a867f811c4fa9a77_@@@details@wil@@QEAA@XZ @ 0x18009EB44 (--1-$ScopeExitFn@V_lambda_2abae905e6ae1548a867f811c4fa9a77_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_2abae905e6ae1548a867f811c4fa9a77_::operator()(__int64 **a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  v3 = **a1;
  if ( (unsigned __int64)v2[3] >= 8 )
    v2 = (__int64 *)*v2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, v2);
  if ( v4 >= 0 )
  {
    v5 = a1[2] + 106;
    v5[2] = 0LL;
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_WORD *)v5 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAE5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v4);
  }
}
