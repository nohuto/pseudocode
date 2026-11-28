/*
 * XREFs of wil::details::ScopeExitFn__lambda_518c10a8d7c7bd1091553dcb9586c51d___::_ScopeExitFn__lambda_518c10a8d7c7bd1091553dcb9586c51d___ @ 0x1800CB9DC
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$1 @ 0x18009061D (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_518c10a8d7c7bd1091553dcb9586c51d___::_ScopeExitFn__lambda_518c10a8d7c7bd1091553dcb9586c51d___(
        _QWORD **a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)**a1 + 24LL))(**a1, 5LL, *a1[1]);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
