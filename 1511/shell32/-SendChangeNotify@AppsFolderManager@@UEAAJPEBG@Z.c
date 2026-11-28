/*
 * XREFs of ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180003CE0
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180003220 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AppsFolderManager::SendChangeNotify(AppsFolderManager *this, const unsigned __int16 *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPITEMIDLIST v6; // rcx
  int ppv; // [rsp+20h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&punk);
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE2,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v3,
      ppv);
  }
  else
  {
    ppidl = 0LL;
    v5 = SHGetIDListFromObject(punk, &ppidl);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE4,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v5,
        ppv);
    }
    else
    {
      SHChangeNotify(0x2000, 0x3000u, ppidl, 0LL);
      v4 = 0;
    }
    v6 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&punk);
  return v4;
}
