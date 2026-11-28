/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180145ED0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801462F4 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180146868 (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int v7; // esi
  unsigned int v8; // eax
  HRESULT result; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-458h] BYREF
  WCHAR psz[520]; // [rsp+40h] [rbp-448h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 628) & 0x40) != 0 )
  {
    v7 = 1;
    do
    {
      v8 = *((_DWORD *)this + 159);
      if ( v8 >= 0x27 )
        break;
      if ( *((_DWORD *)&c_rgVirtualNamespaces + 4 * v8 + 3) )
      {
        v7 = SHGetKnownFolderIDList(
               *((const KNOWNFOLDERID *const *)&c_rgVirtualNamespaces + 2 * v8),
               *((_DWORD *)&c_rgVirtualNamespaces + 4 * v8 + 2),
               0LL,
               &ppidl);
        if ( v7 >= 0 )
        {
          v7 = SHGetNameAndFlagsW(ppidl, 0x4001u, psz, 0x208u, 0LL);
          CoTaskMemFree(ppidl);
        }
      }
      ++*((_DWORD *)this + 159);
    }
    while ( v7 );
    if ( !v7 )
      goto LABEL_14;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 7) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper(this, psz, (unsigned int)a3);
  if ( !result )
  {
LABEL_14:
    result = SHStrDupW(psz, a3);
    if ( !result )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return result;
}
