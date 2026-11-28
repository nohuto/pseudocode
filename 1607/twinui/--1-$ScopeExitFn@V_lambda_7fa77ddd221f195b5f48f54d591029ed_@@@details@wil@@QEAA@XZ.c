/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7fa77ddd221f195b5f48f54d591029ed_@@@details@wil@@QEAA@XZ @ 0x180355478
 * Callers:
 *     _BadgeWindowController::UpdateBadgePositionAndShowCollapsed_::_1_::dtor$0 @ 0x180357F83 (_BadgeWindowController--UpdateBadgePositionAndShowCollapsed_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_7fa77ddd221f195b5f48f54d591029ed_>::~ScopeExitFn<_lambda_7fa77ddd221f195b5f48f54d591029ed_>(
        __int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 32LL))(*(_QWORD *)(v1 + 24));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F1,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v2);
  }
}
