/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804EAE24
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803EA6B0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x1804EA8D8 (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1804EAB54 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1804EACB0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x1804EAD68 (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     Template_zqqzz @ 0x1804EB0E4 (Template_zqqzz.c)
 */

__int64 __fastcall MRTUtils::ProcessMRTFilePath(
        IMrtResourceManager *pResourceManager,
        const wchar_t *pszPackageFullName,
        DEVICE_SCALE_FACTOR *pscaleFactor,
        const TILE_DUI_TEMPLATE *ptileType,
        TILE_THEME_SELECTOR *peTheme,
        wchar_t *pszLanguage,
        wchar_t *pszUnprocessed,
        wchar_t **ppszProcessed,
        PACKAGE_INFO *pfAbsolutePath)
{
  wchar_t **v9; // r14
  PACKAGE_INFO *v11; // r15
  char v12; // si
  const _EVENT_DESCRIPTOR *v16; // rdx
  unsigned __int64 v17; // rcx
  signed int PackageInfo; // ebx
  const wchar_t *v19; // r8
  unsigned int v20; // r9d
  const wchar_t *NonMRTImageSubstring; // [rsp+40h] [rbp-38h]

  v9 = ppszProcessed;
  v11 = pfAbsolutePath;
  v12 = 0;
  *ppszProcessed = 0LL;
  LOBYTE(v11->reserved) = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(pszUnprocessed);
  if ( (int)MRTUtils::AlignDefaultContextWithTileAttributes(
              pResourceManager,
              pszLanguage,
              pscaleFactor,
              ptileType,
              peTheme) < 0 )
    goto LABEL_14;
  ppszProcessed = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppszProcessed);
  PackageInfo = pResourceManager->GetMainResourceMap(
                  pResourceManager,
                  &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                  (void **)&ppszProcessed);
  if ( PackageInfo >= 0 )
  {
    if ( pszPackageFullName )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&pfAbsolutePath);
      PackageInfo = TileUtils::CreatePackageInfo(pszPackageFullName, (LPVOID *)&pfAbsolutePath);
      if ( PackageInfo >= 0 )
      {
        PackageInfo = MRTUtils::MsAppxUriToFilePath(pszUnprocessed, (IResourceMap *)ppszProcessed, pfAbsolutePath, v9);
        if ( PackageInfo >= 0 )
          LOBYTE(v11->reserved) = 1;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&pfAbsolutePath);
    }
    else
    {
      PackageInfo = -2147467261;
    }
    if ( PackageInfo < 0 )
    {
      PackageInfo = (*((__int64 (__fastcall **)(wchar_t **, const wchar_t *, wchar_t **))*ppszProcessed + 7))(
                      ppszProcessed,
                      NonMRTImageSubstring,
                      v9);
      LOBYTE(v11->reserved) = PackageInfo >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_zqqzz(v17, v16, v19, v20, PackageInfo, pszUnprocessed, *v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppszProcessed);
  if ( PackageInfo < 0 )
  {
LABEL_14:
    PackageInfo = SHStrDupW(pszUnprocessed, v9);
    if ( PackageInfo >= 0 )
    {
      if ( PathIsUNCW(pszUnprocessed) || PathGetDriveNumberW(pszUnprocessed) != -1 && pszUnprocessed[2] == 92 )
        v12 = 1;
      LOBYTE(v11->reserved) = v12;
    }
  }
  return (unsigned int)PackageInfo;
}
