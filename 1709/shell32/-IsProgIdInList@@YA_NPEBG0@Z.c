/*
 * XREFs of ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180241D34
 * Callers:
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180241C80 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803733DC (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374A58 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdInList(PCWSTR pszSrch, PCWSTR pszFirst)
{
  bool v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rax

  v4 = 0;
  v5 = StrStrIW(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 == pszFirst || (v4 = *(v5 - 1) == 59) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszSrch[v7] );
      if ( v6[v7] == 59 )
        return 1;
      v4 = 0;
      if ( !v6[v7] )
        return 1;
    }
  }
  return v4;
}
