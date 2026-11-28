/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180408178
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  int *v3; // rbx

  if ( (`IsBuiltInStorageProvider'::`2'::`local static guard' & 1) == 0 )
  {
    `IsBuiltInStorageProvider'::`2'::`local static guard' |= 1u;
    `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
    qword_1806BC8B0 = (__int64)L"network";
    qword_1806BC8B8 = (__int64)L"app";
  }
  v2 = 0;
  v3 = (int *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v3, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &`IsBuiltInStorageProvider'::`2'::`local static guard' )
      return v2;
  }
  return 1;
}
