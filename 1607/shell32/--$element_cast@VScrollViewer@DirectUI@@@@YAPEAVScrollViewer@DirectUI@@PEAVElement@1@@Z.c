/*
 * XREFs of ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180197040
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164BA4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180475BCC (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<DirectUI::ScrollViewer>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    ClassInfoPtr = DirectUI::ScrollViewer::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr) )
      return a1;
  }
  return v1;
}
