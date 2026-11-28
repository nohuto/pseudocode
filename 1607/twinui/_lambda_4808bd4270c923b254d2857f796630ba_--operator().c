/*
 * XREFs of _lambda_4808bd4270c923b254d2857f796630ba_::operator() @ 0x1803EACB8
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1803EB2AC (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800649FC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     s_GetScaledLogoSize @ 0x1803F770C (s_GetScaledLogoSize.c)
 */

__int64 __fastcall lambda_4808bd4270c923b254d2857f796630ba_::operator()(int *a1, struct IPropertyStore **a2)
{
  unsigned int v2; // edi
  int v5; // ebx
  struct IPropertyStore *v6; // rcx
  unsigned __int16 **v7; // r9
  int LocalizedLogoPath; // ebx
  __int64 *v9; // rbx
  LONG *v10; // r8
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  enum DEVICE_SCALE_FACTOR v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  IPropertyStore v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *a1;
  s_GetScaledLogoSize(2LL, 100LL, &v19);
  s_GetScaledLogoSize(2LL, 140LL, &v18);
  v5 = 180;
  s_GetScaledLogoSize(2LL, 180LL, &v17);
  if ( LODWORD(v17.lpVtbl) > v2 )
  {
    if ( v18 > v2 )
    {
      v5 = 80;
      if ( v19 <= v2 )
        v5 = 100;
    }
    else
    {
      v5 = 140;
    }
  }
  LODWORD(v17.lpVtbl) = v5;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v6 = *a2;
  v15 = -1LL;
  v16 = -1LL;
  LocalizedLogoPath = TileUtils::GetLocalizedLogoPath(v6, &v17, v14, v7);
  if ( LocalizedLogoPath >= 0 )
  {
    v9 = (__int64 *)*((_QWORD *)a1 + 1);
    LODWORD(v17.lpVtbl) = *a1;
    HIDWORD(v17.lpVtbl) = v17.lpVtbl;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
    LocalizedLogoPath = CLocalImageLoader::s_LoadLocalImage(*(_QWORD *)v14, v17.lpVtbl, 5LL, v9);
    if ( LocalizedLogoPath >= 0 )
    {
      v10 = (LONG *)*((_QWORD *)a1 + 2);
      v12 = PKEY_Tile_Background;
      v13 = 4;
      LocalizedLogoPath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)a2, &v12, v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)LocalizedLogoPath;
}
