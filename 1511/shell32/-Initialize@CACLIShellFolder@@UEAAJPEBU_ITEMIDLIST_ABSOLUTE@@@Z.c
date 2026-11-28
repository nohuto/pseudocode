/*
 * XREFs of ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180133D60
 * Callers:
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18033B280 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1801338B8 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     SetDefaultShellPath @ 0x18013642C (SetDefaultShellPath.c)
 */

__int64 __fastcall CACLIShellFolder::Initialize(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  int v4; // esi

  v4 = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 24));
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      Pidl_Set((volatile __int64 *)(*((_QWORD *)this + 74) + 72LL), a2);
      v4 = 0;
      SetDefaultShellPath(*((_QWORD *)this + 74));
    }
    Pidl_Set((volatile __int64 *)this + 7, a2);
  }
  return (unsigned int)v4;
}
