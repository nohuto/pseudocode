/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180291910 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18036C62C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804AF0B4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x1804B06BC (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     s_ParseColorFormat @ 0x1804CDDF4 (s_ParseColorFormat.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x1804CF300 (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        tagSIZE sizeBitmap,
        tagSIZE sizeBackground,
        tagSIZE sizeIcon,
        bool fPremultiply,
        ITileInfo *pTileInfo,
        const ImmersiveIcons::IconData *iconData,
        unsigned int phbmp,
        HBITMAP__ **alphaType)
{
  HBITMAP__ **v8; // r12
  int cx; // edi
  unsigned int v11; // ebx
  const ImmersiveIcons::IconData *v12; // r15
  int v13; // eax
  unsigned int v14; // esi
  const _GUID *v15; // rcx
  HRESULT ThreadThumbnailCache; // eax
  bool fAlternateForm; // si
  IShellItem *ptr; // r14
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT v21; // eax
  bool v22; // dl
  HBITMAP__ *v23; // rax
  ISharedBitmap *v24; // rcx
  ISharedBitmap *v25; // rbx
  unsigned int v26; // edx
  HRESULT v27; // r9d
  HBITMAP__ *v28; // rax
  ISharedBitmap *v29; // rcx
  ISharedBitmap *v30; // rbx
  __int64 v31; // rbx
  unsigned int v32; // edx
  HRESULT VisualProperty; // eax
  unsigned int v34; // edx
  int v35; // eax
  ISharedBitmap *v36; // rcx
  Microsoft::WRL::ComPtr<ISharedBitmap> spBitmap; // [rsp+48h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+50h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+58h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszBackgroundColor; // [rsp+60h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> context; // [rsp+78h] [rbp-59h]
  TileDataLayerItemWrappers::TDLTileInfoHelper tileInfo; // [rsp+80h] [rbp-51h] BYREF
  void *retaddr; // [rsp+110h] [rbp+3Fh]
  tagSIZE sizeResultBitmap; // [rsp+118h] [rbp+47h] BYREF
  tagSIZE v46; // [rsp+120h] [rbp+4Fh] BYREF
  tagSIZE maxIconSize; // [rsp+128h] [rbp+57h] BYREF

  maxIconSize = sizeIcon;
  v46 = sizeBackground;
  sizeResultBitmap = sizeBitmap;
  v8 = alphaType;
  cx = sizeIcon.cx;
  spszBackgroundColor._pszStringData = 0LL;
  v11 = sizeBackground.cx;
  *(_QWORD *)&tileInfo.m_writtenVisualProperties._cItems = 0LL;
  *alphaType = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spszBackgroundColor);
  v12 = iconData;
  v13 = SHCreateItemFromParsingName(
          iconData->szPath,
          *(IBindCtx **)&tileInfo.m_writtenVisualProperties._cItems,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (void **)&spszBackgroundColor._pszStringData);
  v14 = v13;
  if ( v13 >= 0 )
  {
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    ThreadThumbnailCache = GetThreadThumbnailCache(v15, (void **)&spItem.ptr_);
    v14 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEFu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        ThreadThumbnailCache);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      goto LABEL_42;
    }
    fAlternateForm = v12->fAlternateForm;
    spThumbnailCache.ptr_ = 0LL;
    ptr = spItem.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
    if ( !fAlternateForm )
      v11 = cx;
    v19 = ((__int64 (__fastcall *)(IShellItem *, wchar_t *, _QWORD, __int64, Microsoft::WRL::ComPtr<IThumbnailCache> *, _QWORD, _QWORD))ptr->BindToHandler)(
            ptr,
            spszBackgroundColor._pszStringData,
            v11,
            64LL,
            &spThumbnailCache,
            0LL,
            0LL);
    v14 = v19;
    if ( v19 < 0 )
    {
      v20 = 244;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v20,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v19);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
      goto LABEL_41;
    }
    v19 = ((__int64 (__fastcall *)(IThumbnailCache *, HBITMAP__ ***))spThumbnailCache.ptr_->__vftable[1].QueryInterface)(
            spThumbnailCache.ptr_,
            &alphaType);
    v14 = v19;
    if ( v19 < 0 )
    {
      v20 = 247;
      goto LABEL_11;
    }
    spBitmap.ptr_ = 0LL;
    v21 = ((__int64 (__fastcall *)(IThumbnailCache *, Microsoft::WRL::ComPtr<ISharedBitmap> *))spThumbnailCache.ptr_->__vftable[1].Release)(
            spThumbnailCache.ptr_,
            &spBitmap);
    v14 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xFAu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v21);
      goto LABEL_38;
    }
    if ( v12->fAlternateForm )
    {
      if ( fPremultiply && (_DWORD)alphaType == 2 )
      {
        v23 = GDIHelpers::PremultiplyAlphaChannel((HBITMAP__ *)spBitmap.ptr_, v22);
        v24 = spBitmap.ptr_;
        v25 = (ISharedBitmap *)v23;
        spBitmap.ptr_ = 0LL;
        if ( v24 )
          DeleteObject(v24);
        spBitmap.ptr_ = v25;
        if ( !v25 )
        {
          v14 = -2147024882;
          v26 = 258;
          v27 = -2147024882;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v27);
          goto LABEL_38;
        }
      }
      else
      {
        v25 = spBitmap.ptr_;
      }
      spBitmap.ptr_ = 0LL;
      v14 = 0;
      *v8 = (HBITMAP__ *)v25;
      goto LABEL_38;
    }
    if ( (_DWORD)alphaType == 2 )
    {
      v28 = GDIHelpers::PremultiplyAlphaChannel((HBITMAP__ *)spBitmap.ptr_, v22);
      v29 = spBitmap.ptr_;
      v30 = (ISharedBitmap *)v28;
      spBitmap.ptr_ = 0LL;
      if ( v29 )
        DeleteObject(v29);
      spBitmap.ptr_ = v30;
      if ( !v30 )
      {
        v14 = -2147024882;
        v26 = 270;
        v27 = -2147024882;
        goto LABEL_37;
      }
    }
    phbmp = 0;
    if ( v12->fHighContrast )
    {
      phbmp = GetSysColor(5);
LABEL_35:
      v35 = GDIHelpers::AddBackgroundForIcon(
              (HBITMAP__ *)spBitmap.ptr_,
              &phbmp,
              &sizeResultBitmap,
              &v46,
              &maxIconSize,
              v8);
      v14 = v35;
      if ( v35 >= 0 )
        goto LABEL_38;
      v27 = v35;
      v26 = 298;
      goto LABEL_37;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets,
      pTileInfo);
    spszBackgroundColor._cchStringData = 0LL;
    spszBackgroundColor._cchStringDataCapacity = 0LL;
    context.ptr_ = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBackgroundColor._cchStringData);
    v31 = -1LL;
    spszBackgroundColor._cchStringDataCapacity = -1LL;
    context.ptr_ = (IBindCtx *)-1LL;
    VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets,
                       v32,
                       (unsigned __int16 **)&spszBackgroundColor._cchStringData);
    v14 = VisualProperty;
    if ( VisualProperty < 0 )
    {
      v34 = 283;
LABEL_46:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        VisualProperty);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBackgroundColor._cchStringData);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets);
LABEL_38:
      v36 = spBitmap.ptr_;
      spBitmap.ptr_ = 0LL;
      if ( v36 )
        DeleteObject(v36);
      goto LABEL_40;
    }
    if ( CompareStringOrdinal((LPCWCH)spszBackgroundColor._cchStringData, -1, L"transparent", -1, 1) == 2 )
    {
      phbmp = CImmersiveColor::GetColor(4u);
    }
    else
    {
      do
        ++v31;
      while ( *(_WORD *)(spszBackgroundColor._cchStringData + 2 * v31) );
      VisualProperty = s_ParseColorFormat((const wchar_t *)spszBackgroundColor._cchStringData, v31 + 1, &phbmp);
      v14 = VisualProperty;
      if ( VisualProperty < 0 )
      {
        v34 = 293;
        goto LABEL_46;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBackgroundColor._cchStringData);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)&tileInfo.m_writtenVisualProperties._cFreedBuckets);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xECu,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    v13);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tileInfo);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spszBackgroundColor);
  return v14;
}
