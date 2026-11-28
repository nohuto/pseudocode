/*
 * XREFs of ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801335E0
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180133A00 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180133AB4 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801333EC (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_TryNextPath(CACLIShellFolder *this)
{
  int v2; // edi
  const ITEMIDLIST *v3; // rdx
  bool v4; // zf
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 156)
    || (v3 = (const ITEMIDLIST *)*((_QWORD *)this + 10), *((_DWORD *)this + 156) = 1, !v3)
    || (*((_BYTE *)this + 628) & 1) == 0
    || (v2 = CACLIShellFolder::_SetLocation(this, v3), v2 < 0) )
  {
    if ( *((_DWORD *)this + 156) == 1 )
    {
      v4 = (*((_BYTE *)this + 628) & 4) == 0;
      *((_DWORD *)this + 156) = 2;
      if ( !v4 )
        v2 = CACLIShellFolder::_SetLocation(this, &c_idlDesktop);
    }
    if ( v2 < 0 )
    {
      if ( *((_DWORD *)this + 156) == 2 )
      {
        v4 = (*((_BYTE *)this + 628) & 2) == 0;
        *((_DWORD *)this + 156) = 3;
        if ( !v4 && SHGetKnownFolderIDList(&FOLDERID_ComputerFolder, 0, 0LL, &ppidl) >= 0 )
        {
          v2 = CACLIShellFolder::_SetLocation(this, ppidl);
          CoTaskMemFree(ppidl);
        }
      }
      if ( v2 < 0 )
      {
        if ( *((_DWORD *)this + 156) == 3 )
        {
          v4 = (*((_BYTE *)this + 628) & 8) == 0;
          *((_DWORD *)this + 156) = 4;
          if ( !v4 && SHGetKnownFolderIDList(&FOLDERID_Favorites, 0, 0LL, &ppidl) >= 0 )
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
