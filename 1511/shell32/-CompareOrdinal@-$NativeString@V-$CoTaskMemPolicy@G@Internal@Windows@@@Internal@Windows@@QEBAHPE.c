/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18002FDBC
 * Callers:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18002FCA8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x18041039C (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427B20 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A577C (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 *     ?FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805B85E4 (-FindAndDeleteSecondaryTile@ViewUnpinVerb@@AEAAJAEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  __int64 v5; // rax
  int v6; // r11d
  const WCHAR *v7; // r8
  const WCHAR *v9; // rcx

  v3 = &pvParam;
  v5 = (__int64)a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  v7 = &pvParam;
  if ( a2 )
    v7 = a2;
  if ( v5 == -1 )
  {
    v9 = *a1;
    if ( v9 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v9[v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, v5, v7, v6, 0);
}
