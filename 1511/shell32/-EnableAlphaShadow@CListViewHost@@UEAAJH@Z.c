/*
 * XREFs of ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x180044DE0
 * Callers:
 *     ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1800449D0 (-EnableAlphaShadow@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewHost::EnableAlphaShadow(CListViewHost *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 1088LL))(*((_QWORD *)this + 29), a2);
}
