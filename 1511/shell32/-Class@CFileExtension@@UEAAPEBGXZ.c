/*
 * XREFs of ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1800E2030
 * Callers:
 *     ?HideExtension@@YAJPEAG@Z @ 0x1800E1438 (-HideExtension@@YAJPEAG@Z.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E1AF0 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CFileExtension::Class(CFileExtension *this)
{
  return (const unsigned __int16 *)*((_QWORD *)this + 1);
}
