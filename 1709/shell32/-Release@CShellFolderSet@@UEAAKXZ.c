/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x180024F90
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x180024A30 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x180116E00 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x180116E10 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180024FE4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
