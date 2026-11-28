/*
 * XREFs of ?_ItemStateStoreExists@CAppResolver@@AEAA_NXZ @ 0x180595BB0
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F7DF0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CAppResolver::_ItemStateStoreExists(CAppResolver *this)
{
  bool v1; // bl
  int v3; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( CoCreateInstance(
         &CLSID_AppItemsState,
         0LL,
         3u,
         &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
         (LPVOID *)SecuritySet) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 48LL))(*(_QWORD *)SecuritySet, &v3);
  v1 = v3 != 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v1;
}
