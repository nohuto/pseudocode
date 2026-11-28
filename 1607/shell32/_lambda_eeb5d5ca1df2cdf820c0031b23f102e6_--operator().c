/*
 * XREFs of _lambda_eeb5d5ca1df2cdf820c0031b23f102e6_::operator() @ 0x18046F460
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAXXZ @ 0x180470360 (-DoInvoke@-$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180472D14 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

CDefView **__fastcall lambda_eeb5d5ca1df2cdf820c0031b23f102e6_::operator()(unsigned int *a1, __int64 a2)
{
  CDefView **result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = a1[2];
    result = (CDefView **)WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0x49u,
                            (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
                            a1[1]);
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
    result = (CDefView **)(*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
                            v6,
                            IndividualConflictsDialogHWNDElement::Class);
    if ( (_BYTE)result )
      return (CDefView **)IndividualConflictsDialogHWNDElement::SetGlobalItemState(v5, *a1, a1[1], a1[2], v7);
  }
  return result;
}
