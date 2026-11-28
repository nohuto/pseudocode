/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAXXZ @ 0x1804729E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180471590 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180475544 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_2643378aadab82f165f295149f8d607b_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 24);
  v3 = &WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 16);
    LODWORD(v3) = WPP_SF_dD(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x49u,
                    (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
                    *(_DWORD *)(a1 + 12));
  }
  v4 = *(_QWORD *)(v1 + 16);
  if ( v4 )
  {
    LODWORD(v3) = IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4);
    if ( (_DWORD)v3 )
      LODWORD(v3) = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
                      v4,
                      *(unsigned int *)(a1 + 8),
                      *(unsigned int *)(a1 + 12),
                      *(unsigned int *)(a1 + 16),
                      v7);
  }
  v5 = *(void **)(a1 + 32);
  if ( v5 )
    LODWORD(v3) = SetEvent(v5);
  return (int)v3;
}
