/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180477CC4
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18047991C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180475544 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(__int64 a1, int a2)
{
  __int64 v2; // rbp
  int v4; // ecx
  bool v5; // dl
  __int64 v6; // rbx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = a2;
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v9, (const struct AgileGitPtr *)(a1 + 24 * (a2 + 22LL)));
  v11 = 1;
  v10 = 1;
  v4 = *(_DWORD *)(56 * v2 + a1 + 600);
  *(_DWORD *)(a1 + 392) = v4;
  if ( v4 )
  {
    v6 = v9;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v11);
    if ( v7 < 0 )
      goto LABEL_8;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, 2LL, &v10);
    if ( v7 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 296), 1);
    v5 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 296), 0);
    v5 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), v5);
  v7 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, v2, 1LL, v11);
  if ( v7 >= 0 )
    v7 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, v2, 2LL, v10);
LABEL_8:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v7;
}
