/*
 * XREFs of ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x1803EB120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x1803EC81C (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::GetThumbnail(
        CThumbnailAndIconExtractorImmersive *this,
        struct IPropertyStore **a2,
        int a3,
        HBITMAP *a4)
{
  unsigned __int16 **v8; // r9
  int LocalizedLogoPath; // ebx
  int v10; // eax
  unsigned int v11; // r8d
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  PROPERTYKEY v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v15; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 4) == 1 )
    return 2147500033LL;
  v15 = 0LL;
  CoTaskMemFree(0LL);
  LocalizedLogoPath = TileUtils::GetLocalizedLogoPath(*a2, 0LL, (enum DEVICE_SCALE_FACTOR *)&v15, v8);
  if ( LocalizedLogoPath >= 0 )
  {
    v14 = 0LL;
    LODWORD(pv) = a3;
    HIDWORD(pv) = a3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v10 = CLocalImageLoader::s_LoadLocalImage(v15, pv, 1LL, &v14);
    pv = 0LL;
    LocalizedLogoPath = v10;
    v13 = PKEY_AppUserModel_ID;
    CoTaskMemFree(0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                a2,
                (__int128 *)&v13,
                (unsigned __int16 **)&pv) >= 0 )
      LocalImageLoader_FireResultETW(LocalizedLogoPath, (const unsigned __int16 *)pv, v11, v15);
    if ( LocalizedLogoPath >= 0 )
      LocalizedLogoPath = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v14 + 56LL))(v14, a4);
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  CoTaskMemFree(v15);
  return (unsigned int)LocalizedLogoPath;
}
