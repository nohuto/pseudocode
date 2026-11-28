/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804780FC
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180479448 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180277904 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x180477A58 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180477BD4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x180479978 (-PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180479D1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        tagSIZE sizeBitmap,
        tagSIZE sizeBackground,
        tagSIZE sizeIcon,
        bool fPremultiply,
        const ImmersiveIcons::IconData2 *iconData,
        WTS_ALPHATYPE phbmp,
        HBITMAP__ **clrBackground)
{
  HBITMAP__ **v7; // r12
  int cx; // edi
  unsigned int v10; // ebx
  const ImmersiveIcons::IconData2 *v11; // r15
  const wchar_t *v12; // rdx
  IBindCtx *v13; // rcx
  IPropertyBag *v14; // r8
  HRESULT PropertyBagBind; // eax
  unsigned int v16; // esi
  unsigned int v17; // edx
  const _GUID *v18; // rcx
  HRESULT ThreadThumbnailCache; // eax
  bool fAlternateForm; // si
  IThumbnailCache *ptr; // r14
  HRESULT v22; // eax
  unsigned int v23; // edx
  HRESULT v24; // eax
  bool v25; // dl
  HBITMAP__ *v26; // rax
  HBITMAP__ *obj; // rcx
  HBITMAP__ *v28; // rbx
  unsigned int v29; // edx
  HRESULT v30; // r9d
  HBITMAP__ *v31; // rax
  HBITMAP__ *v32; // rcx
  HBITMAP__ *v33; // rbx
  DWORD SysColor; // eax
  int v35; // eax
  HBITMAP__ *v36; // rcx
  CAutoHandle<HBITMAP__ *> shbmIcon; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spBitmap; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> spThumbnailCache; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> context; // [rsp+58h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  tagSIZE sizeResultBitmap; // [rsp+B0h] [rbp+40h] BYREF
  tagSIZE v45; // [rsp+B8h] [rbp+48h] BYREF
  tagSIZE maxIconSize; // [rsp+C0h] [rbp+50h] BYREF

  maxIconSize = sizeIcon;
  v45 = sizeBackground;
  sizeResultBitmap = sizeBitmap;
  v7 = clrBackground;
  spItem.ptr_ = 0LL;
  cx = sizeIcon.cx;
  context.ptr_ = 0LL;
  v10 = sizeBackground.cx;
  *clrBackground = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService(
    sizeBitmap.cx,
    (wil::ReportingKind)sizeBackground.cx,
    *(_QWORD *)&sizeIcon);
  v11 = iconData;
  if ( *PathFindExtensionW(iconData->szPath)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&context),
        PropertyBagBind = _CreatePropertyBagBindCtx<unsigned short const *>(v13, v12, v14, &context.ptr_),
        v16 = PropertyBagBind,
        PropertyBagBind >= 0) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
    PropertyBagBind = SHCreateItemFromParsingName(
                        v11->szPath,
                        context.ptr_,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)&spItem.ptr_);
    v16 = PropertyBagBind;
    if ( PropertyBagBind < 0 )
    {
      v17 = 256;
      goto LABEL_6;
    }
    spThumbnailCache.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
    ThreadThumbnailCache = GetThreadThumbnailCache(v18, (void **)&spThumbnailCache.ptr_);
    v16 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x103u,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        ThreadThumbnailCache);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailCache);
      goto LABEL_42;
    }
    fAlternateForm = v11->fAlternateForm;
    spBitmap.ptr_ = 0LL;
    ptr = spThumbnailCache.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
    if ( !fAlternateForm )
      v10 = cx;
    v22 = ptr->GetThumbnail(ptr, spItem.ptr_, v10, WTS_SCALETOREQUESTEDSIZE, &spBitmap.ptr_, 0LL, 0LL);
    v16 = v22;
    if ( v22 < 0 )
    {
      v23 = 264;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v22);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmap);
      goto LABEL_41;
    }
    v22 = spBitmap.ptr_->GetFormat(spBitmap.ptr_, &phbmp);
    v16 = v22;
    if ( v22 < 0 )
    {
      v23 = 267;
      goto LABEL_15;
    }
    shbmIcon._obj = 0LL;
    v24 = spBitmap.ptr_->Detach(spBitmap.ptr_, (HBITMAP__ **)&shbmIcon);
    v16 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x10Eu,
        "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        v24);
      goto LABEL_38;
    }
    if ( v11->fAlternateForm )
    {
      if ( fPremultiply && phbmp == WTSAT_ARGB )
      {
        v26 = GDIHelpers::PremultiplyAlphaChannel(shbmIcon._obj, v25);
        obj = shbmIcon._obj;
        v28 = v26;
        shbmIcon._obj = 0LL;
        if ( obj )
          DeleteObject(obj);
        shbmIcon._obj = v28;
        if ( !v28 )
        {
          v16 = -2147024882;
          v29 = 278;
          v30 = -2147024882;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v29,
            "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            v30);
LABEL_38:
          v36 = shbmIcon._obj;
          shbmIcon._obj = 0LL;
          if ( v36 )
            DeleteObject(v36);
          goto LABEL_40;
        }
      }
      else
      {
        v28 = shbmIcon._obj;
      }
      shbmIcon._obj = 0LL;
      v16 = 0;
      *v7 = v28;
      goto LABEL_38;
    }
    if ( phbmp != WTSAT_ARGB )
      goto LABEL_45;
    v31 = GDIHelpers::PremultiplyAlphaChannel(shbmIcon._obj, v25);
    v32 = shbmIcon._obj;
    v33 = v31;
    shbmIcon._obj = 0LL;
    if ( v32 )
      DeleteObject(v32);
    shbmIcon._obj = v33;
    if ( v33 )
    {
LABEL_45:
      if ( v11->fHighContrast )
        SysColor = GetSysColor(5);
      else
        SysColor = v11->clrBackground;
      LODWORD(clrBackground) = SysColor;
      v35 = GDIHelpers::AddBackgroundForIcon(
              shbmIcon._obj,
              (unsigned int *)&clrBackground,
              &sizeResultBitmap,
              &v45,
              &maxIconSize,
              v7);
      v16 = v35;
      if ( v35 >= 0 )
        goto LABEL_38;
      v30 = v35;
      v29 = 304;
    }
    else
    {
      v16 = -2147024882;
      v29 = 290;
      v30 = -2147024882;
    }
    goto LABEL_37;
  }
  v17 = 253;
LABEL_6:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    PropertyBagBind);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&context);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  return v16;
}
