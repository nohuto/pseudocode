/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180421BD4
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427B20 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  HANDLE *v3; // rbx

  if ( (`IsBuiltInStorageProvider'::`2'::`local static guard' & 1) == 0 )
  {
    `IsBuiltInStorageProvider'::`2'::`local static guard' |= 1u;
    `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
    qword_18070F330 = (__int64)L"network";
    qword_18070F338 = (__int64)L"app";
  }
  v2 = 0;
  v3 = (HANDLE *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v3, -1, 1) != 2 )
  {
    if ( ++v3 == &CEfsUtil::_hUIEvent )
      return v2;
  }
  return 1;
}
