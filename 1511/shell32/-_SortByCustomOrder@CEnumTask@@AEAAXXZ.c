/*
 * XREFs of ?_SortByCustomOrder@CEnumTask@@AEAAXXZ @ 0x180491204
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CEnumTask::_SortByCustomOrder(CEnumTask *this)
{
  _DWORD *v1; // rax
  struct _DSA *v3; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (_DWORD)v1
    && (***((int (__fastcall ****)(_QWORD, GUID *, LPARAM *))this + 15))(
         *((_QWORD *)this + 15),
         &GUID_40ddde2d_45b3_43c7_a676_4fddb2e40439,
         &lParam) >= 0 )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v3 )
      g_pfn_DSA_Sort(v3, (PFNDACOMPARE)DVCustomOrderComparer, lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
}
