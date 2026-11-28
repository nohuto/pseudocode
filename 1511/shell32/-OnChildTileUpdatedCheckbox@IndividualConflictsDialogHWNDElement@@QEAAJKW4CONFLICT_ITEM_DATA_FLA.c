/*
 * XREFs of ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804737C0
 * Callers:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804797A4 (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180476848 (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 *     WPP_SF_DDD @ 0x18047A3B8 (WPP_SF_DDD_ea_18047A3B8.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        BOOL a5)
{
  unsigned int v6; // ebp
  unsigned int v9; // ebx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_DDD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 60LL, a3, a2, a4, a3);
  CollectedConflictTelemetry::UpdateIndividualResponse(*(_QWORD *)(a1 + 472), a2, v6, a4, a5);
  AgileGitPtr::AgileGitPtr(
    (AgileGitPtr *)v11,
    (const struct AgileGitPtr *)(a1 + 8 * (*(int *)(a1 + 496) + 2LL * *(int *)(a1 + 496) + 65)));
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
         v11[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v11);
  return v9;
}
