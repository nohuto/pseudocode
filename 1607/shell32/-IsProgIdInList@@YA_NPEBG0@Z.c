/*
 * XREFs of ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18000E800
 * Callers:
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18000E7B8 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x180404164 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdInList(PCWSTR pszSrch, PCWSTR pszFirst)
{
  char v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v8; // rax

  v4 = 0;
  v5 = StrStrIW(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 && (v5 == pszFirst || *(v5 - 1) == 59) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszSrch[v8] );
    if ( v6[v8] == 59 || !v6[v8] )
      return 1;
  }
  return v4;
}
