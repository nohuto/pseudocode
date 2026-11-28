/*
 * XREFs of ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x180171E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1801955D0 (-_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_DefaultShowExt@CFSFolder@@IEAAHXZ @ 0x18043E3C4 (-_DefaultShowExt@CFSFolder@@IEAAHXZ.c)
 *     ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x1804423C0 (-_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetMaxLength(CFSFolder *this, const unsigned __int16 *a2, int *a3)
{
  CFSFolder *v3; // rbp
  int v6; // edi
  int Path; // esi
  unsigned __int64 v9; // rcx
  int v11; // esi
  struct IShellFolder *v12; // rcx
  int v13; // eax
  CFSFolder *v14; // rcx
  const struct _HIDDENITEMID *v15; // r8
  const struct _ITEMID_CHILD *v16; // rbx
  const struct IDFOLDER *v17; // rax
  unsigned int *v18; // [rsp+20h] [rbp-278h]
  unsigned int *v19; // [rsp+30h] [rbp-268h]
  LPVOID pv; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  v3 = (CFSFolder *)((char *)this - 96);
  v6 = 0;
  *a3 = 0;
  Path = CFSFolder::_GetPath((CFSFolder *)((char *)this - 96), pszPath);
  if ( Path >= 0 )
  {
    Path = PathCchAppend(pszPath, 0x104uLL, a2);
    if ( Path >= 0 )
    {
      Path = _GetCCHMaxFromPath(pszPath, 0, 1, a3);
      if ( Path < 0 )
        goto LABEL_8;
      v9 = -1LL;
      do
        ++v9;
      while ( a2[v9] );
      if ( *a3 < v9 )
      {
LABEL_8:
        pv = 0LL;
        v11 = CFSFolder::_DefaultShowExt(v3);
        v12 = (struct IShellFolder *)((char *)this - 48);
        if ( !v3 )
          v12 = 0LL;
        v13 = ParseDisplayNameChild(v12, 0LL, 0LL, a2, v18, (struct _ITEMID_CHILD **)&pv, v19);
        v16 = (const struct _ITEMID_CHILD *)pv;
        if ( v13 >= 0 )
        {
          v17 = CFSFolder::_IsValidID(v14, (const struct _ITEMIDLIST_RELATIVE *)pv, v15);
          if ( v17 )
          {
            LOBYTE(v6) = (((*((_BYTE *)v17 + 2) & 0x37) - 49) & 0xFB) == 0;
            v11 = CFSFolder::_ShowExtension(v3, v16, v17);
          }
        }
        Path = _GetCCHMaxFromPath(pszPath, v11, v6, a3);
        CoTaskMemFree(v16);
      }
    }
  }
  return (unsigned int)Path;
}
