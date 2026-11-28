/*
 * XREFs of ??$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804714E0
 * Callers:
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x1804715E8 (--$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<ConflictItemElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           ConflictItemElement::s_pClassInfo);
}
