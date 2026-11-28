/*
 * XREFs of wil::details::ScopeExitFn__lambda_1429a83520e661c96ca768dea4ab044f___::_ScopeExitFn__lambda_1429a83520e661c96ca768dea4ab044f___ @ 0x18020632C
 * Callers:
 *     __lambda_80488bf515e481b923593c835bca1e9e_::operator()_::_1_::dtor$0 @ 0x1802068B0 (__lambda_80488bf515e481b923593c835bca1e9e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1429a83520e661c96ca768dea4ab044f___::_ScopeExitFn__lambda_1429a83520e661c96ca768dea4ab044f___(
        __int64 a1)
{
  _QWORD *v1; // rax
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 336LL))(*v1, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x268u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v2);
  }
}
