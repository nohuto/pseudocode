/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x18006AE80
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x18006A920 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x180178B20 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x180178B30 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x18006AFA0 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CShellFolderSet::`vector deleting destructor'(this, 1u);
  return v1;
}
