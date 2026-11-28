/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18014DD10
 * Callers:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C5750 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *a1, void *a2)
{
  CTaskCondition *v3; // rdi
  __int64 (__fastcall *v5)(CTaskCondition *); // rbx

  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[10]);
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[11]);
  v3 = (CTaskCondition *)a1[7];
  a1[7] = 0LL;
  if ( v3 )
  {
    v5 = *(__int64 (__fastcall **)(CTaskCondition *))(*(_QWORD *)v3 + 16LL);
    if ( v5 == CTaskCondition::Release )
      CTaskCondition::Release(v3);
    else
      v5(v3);
  }
  return 1LL;
}
