/*
 * XREFs of ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B64C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B758C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkDataPackageFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        Windows::ApplicationModel::DataTransfer::IDataPackage **ppDataPackage)
{
  HRESULT TileShareDataPackage; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsiSourceApp; // [rsp+50h] [rbp+18h] BYREF

  *ppDataPackage = 0LL;
  spsiSourceApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiSourceApp);
  TileShareDataPackage = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           pszAppId,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&spsiSourceApp.ptr_);
  if ( TileShareDataPackage >= 0 )
    TileShareDataPackage = MakeTileShareDataPackage(spsiSourceApp.ptr_, ppDataPackage);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiSourceApp);
  return (unsigned int)TileShareDataPackage;
}
