/*
 * XREFs of ?Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z @ 0x18048D428
 * Callers:
 *     CSortTask_CreateInstance @ 0x18049185C (CSortTask_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSortTask::Initialize(CSortTask *this, const struct SORT_TASK_INIT_DATA *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi

  v2 = *(_QWORD *)a2;
  *((_QWORD *)this + 9) = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 10) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 12) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return IKA_CreateItemKeyDSA(*((_QWORD *)a2 + 2), (struct _DSA **)this + 11);
}
