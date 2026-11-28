/*
 * XREFs of ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x18048D35C
 * Callers:
 *     CFilterTask_CreateInstance @ 0x1804917B0 (CFilterTask_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IItemFilter_ResolveFilters @ 0x1804403C8 (IItemFilter_ResolveFilters.c)
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048CFA0 (-IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 */

__int64 __fastcall CFilterTask::Initialize(CFilterTask *this, const struct FILTER_TASK_INIT_DATA *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)a2;
  *((_QWORD *)this + 9) = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 12) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 10);
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 14) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 14);
  result = IKA_CreateItemKeyDSA(*((_QWORD *)a2 + 2), (struct _DSA **)this + 10);
  if ( (int)result >= 0 )
  {
    result = IKA_CreateItemKeyDSA(*((_QWORD *)a2 + 3), (struct _DSA **)this + 11);
    if ( (int)result >= 0 )
      return IItemFilter_ResolveFilters(*((struct IItemFilter **)a2 + 4), (_QWORD *)this + 13);
  }
  return result;
}
