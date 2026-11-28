/*
 * XREFs of ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180146BC0
 * Callers:
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180379270 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     SetDefaultShellPath @ 0x180143AA8 (SetDefaultShellPath.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1801466A8 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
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
      SetDefaultShellPath(*((CShellUrl **)this + 74));
    }
    Pidl_Set((volatile __int64 *)this + 7, a2);
  }
  return (unsigned int)v4;
}
