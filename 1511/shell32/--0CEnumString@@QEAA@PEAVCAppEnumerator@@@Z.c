/*
 * XREFs of ??0CEnumString@@QEAA@PEAVCAppEnumerator@@@Z @ 0x1805A0094
 * Callers:
 *     ?GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1308 (-GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumString *__fastcall CEnumString::CEnumString(CEnumString *this, struct CAppEnumerator *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CEnumString::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct CAppEnumerator *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
