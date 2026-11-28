/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a68df114fcea5218d4724c7c7d7ed26b_@@@details@wil@@QEAA@XZ @ 0x1800996B0
 * Callers:
 *     ?OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@56@@Z @ 0x18009A360 (-OnUserAuthStatusChanged@CUserManager@Diagnostics@Microsoft@@AEAAJPEAUIUserWatcher@System@Window.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$2 @ 0x18009AAA5 (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a68df114fcea5218d4724c7c7d7ed26b_>::~ScopeExitFn<_lambda_a68df114fcea5218d4724c7c7d7ed26b_>(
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
        (void *)0x256,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
