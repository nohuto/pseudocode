/*
 * XREFs of ?ItemType@CFileExtension@@UEAAPEBGXZ @ 0x1800E2040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

const unsigned __int16 *__fastcall CFileExtension::ItemType(CFileExtension *this)
{
  const unsigned __int16 *(__fastcall *v1)(CFileExtension *); // rdi

  v1 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL);
  if ( v1 == CFileExtension::Class )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  else
    return v1(this);
}
