/*
 * XREFs of ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180104050
 * Callers:
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1801046F0 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_EnsureAssocArray(CFileExtension *a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (*v7)(void); // rax
  const WCHAR *v8; // rax

  v7 = *(__int64 (**)(void))(*(_QWORD *)a1 + 16LL);
  if ( (char *)v7 == (char *)CFileExtension::Class )
    v8 = CFileExtension::Class(a1);
  else
    v8 = (const WCHAR *)v7();
  return AssocCreateForFile(v8, a2, a3, a4);
}
