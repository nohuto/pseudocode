/*
 * XREFs of ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801462F4
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180146868 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014613C (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_TryNextPath(CACLIShellFolder *this)
{
  int v2; // edi
  bool v3; // zf
  const ITEMIDLIST *v5; // rdx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 156)
    || (v5 = (const ITEMIDLIST *)*((_QWORD *)this + 10), *((_DWORD *)this + 156) = 1, !v5)
    || (*((_BYTE *)this + 628) & 1) == 0
    || (v2 = CACLIShellFolder::_SetLocation(this, v5), v2 < 0) )
  {
    if ( *((_DWORD *)this + 156) == 1 )
    {
      v3 = (*((_BYTE *)this + 628) & 4) == 0;
      *((_DWORD *)this + 156) = 2;
      if ( !v3 )
        v2 = CACLIShellFolder::_SetLocation(this, &c_idlDesktop);
    }
    if ( v2 < 0 )
    {
      if ( *((_DWORD *)this + 156) == 2 )
      {
        v3 = (*((_BYTE *)this + 628) & 2) == 0;
        *((_DWORD *)this + 156) = 3;
        if ( !v3 && SHGetKnownFolderIDList(&FOLDERID_ComputerFolder, 0, 0LL, &ppidl) >= 0 )
        {
          v2 = CACLIShellFolder::_SetLocation(this, ppidl);
          CoTaskMemFree(ppidl);
        }
      }
      if ( v2 < 0 )
      {
        if ( *((_DWORD *)this + 156) == 3 )
        {
          v3 = (*((_BYTE *)this + 628) & 8) == 0;
          *((_DWORD *)this + 156) = 4;
          if ( !v3 && SHGetKnownFolderIDList(&FOLDERID_Favorites, 0, 0LL, &ppidl) >= 0 )
          {
            v2 = CACLIShellFolder::_SetLocation(this, ppidl);
            CoTaskMemFree(ppidl);
          }
        }
        if ( v2 < 0 )
          return 1;
      }
    }
  }
  return (unsigned int)v2;
}
