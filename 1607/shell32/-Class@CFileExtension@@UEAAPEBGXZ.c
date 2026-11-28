/*
 * XREFs of ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1801046F0
 * Callers:
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180104050 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFileExtension::Class(CFileExtension *this)
{
  return (const unsigned __int16 *)*((_QWORD *)this + 1);
}
