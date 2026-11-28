/*
 * XREFs of ?CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180082F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x180157C94 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CH.c)
 *     memcmp_0 @ 0x1801CE066 (memcmp_0.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 */

__int64 __fastcall CAppsFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v6; // eax
  int v7; // ebx
  int v9; // ecx
  unsigned __int16 v10; // ax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a2 & 0x80000000) != 0 )
  {
    v7 = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CompareIDsCanonical(this, a3, a4);
    if ( !v7 )
    {
      v9 = *(unsigned __int16 *)a3 - *(unsigned __int16 *)a4;
      if ( !v9 )
        v9 = memcmp_0(a3, a4, *(unsigned __int16 *)a3);
      if ( v9 >= 0 )
        v10 = v9 > 0;
      else
        v10 = -1;
      v7 = v10;
    }
  }
  else
  {
    if ( (a2 & 0x10000000) != 0 || !(_WORD)a2 )
      v6 = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_CompareIDsCanonical(this, a3, a4);
    else
      v6 = CompareIDsImpl(this, a2, a3, a4);
    v7 = v6;
  }
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14C,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v7,
      v11);
  return (unsigned int)v7;
}
