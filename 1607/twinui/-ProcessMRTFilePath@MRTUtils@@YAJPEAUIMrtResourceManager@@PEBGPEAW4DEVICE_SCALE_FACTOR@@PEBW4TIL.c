/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803F1278
 * Callers:
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFC30 (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804D25D4 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1803EB264 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x1803F0CCC (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803F0F90 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1803F10F0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x1803F11B4 (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     Template_zqqzz @ 0x1803F1528 (Template_zqqzz.c)
 */

__int64 __fastcall MRTUtils::ProcessMRTFilePath(
        MRTUtils *this,
        struct IMrtResourceManager *a2,
        const unsigned __int16 *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        unsigned __int16 **a5,
        enum TILE_THEME_SELECTOR *a6,
        LPCWSTR psz,
        LPWSTR *ppwsz,
        unsigned __int16 **a9)
{
  struct IUri *v9; // r14
  unsigned __int16 **v11; // r15
  int v15; // edx
  int v16; // ecx
  int PackageInfo; // ebx
  int v18; // r8d
  int v19; // r9d
  unsigned __int8 **v20; // r8
  const unsigned __int16 *NonMRTImageSubstring; // [rsp+40h] [rbp-38h]

  v9 = (struct IUri *)ppwsz;
  v11 = a9;
  *ppwsz = 0LL;
  *(_BYTE *)v11 = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(psz, (const unsigned __int16 *)a2);
  if ( (int)MRTUtils::AlignDefaultContextWithTileAttributes(
              this,
              (const wchar_t *)a6,
              a3,
              a4,
              (const enum TILE_DUI_TEMPLATE *)a5) < 0 )
    goto LABEL_14;
  ppwsz = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  PackageInfo = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, LPWSTR **))(*(_QWORD *)this + 56LL))(
                  this,
                  &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                  &ppwsz);
  if ( PackageInfo >= 0 )
  {
    if ( a2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&a9);
      PackageInfo = TileUtils::CreatePackageInfo((const WCHAR *)a2, (unsigned __int16 *)&a9, v20);
      if ( PackageInfo >= 0 )
      {
        PackageInfo = MRTUtils::MsAppxUriToFilePath(psz, (const unsigned __int16 *)ppwsz, (struct IResourceMap *)a9, v9);
        if ( PackageInfo >= 0 )
          *(_BYTE *)v11 = 1;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&a9);
    }
    else
    {
      PackageInfo = -2147467261;
    }
    if ( PackageInfo < 0 )
    {
      PackageInfo = (*((__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, struct IUri *))*ppwsz + 7))(
                      ppwsz,
                      NonMRTImageSubstring,
                      v9);
      *(_BYTE *)v11 = PackageInfo >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_zqqzz(v16, v15, v18, v19, PackageInfo, (__int64)psz, (__int64)v9->__vftable);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  if ( PackageInfo < 0 )
  {
LABEL_14:
    PackageInfo = SHStrDupW(psz, (LPWSTR *)v9);
    if ( PackageInfo >= 0 )
      *(_BYTE *)v11 = (unsigned int)PathIsAbsolute(psz) != 0;
  }
  return (unsigned int)PackageInfo;
}
