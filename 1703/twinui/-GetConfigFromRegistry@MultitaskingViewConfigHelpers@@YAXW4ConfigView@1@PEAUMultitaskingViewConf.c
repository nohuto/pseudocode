/*
 * XREFs of ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800F9564
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800D4C38 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x180319D60 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18031D420 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z @ 0x18031E724 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x1803209B8 (-_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z.c)
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x180320B9C (-_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z.c)
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z @ 0x180321058 (-_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetr.c)
 */

void __fastcall MultitaskingViewConfigHelpers::GetConfigFromRegistry(
        MultitaskingViewConfigHelpers::ConfigView view,
        MultitaskingViewConfig *pConfig)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  GridMetrics *p_gridMetrics; // rax
  MultitaskingViewConfig *v6; // rdx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  ThumbnailHeight v11; // xmm1
  ThumbnailHeight v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  int v15; // ecx
  const wchar_t *v16; // r8
  HRESULT v17; // eax
  GridMetrics *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  ThumbnailHeight v23; // xmm1
  ThumbnailHeight v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int64 v27; // r8
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  ThumbnailHeight v32; // xmm1
  ThumbnailHeight v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // r8
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  ThumbnailHeight v40; // xmm1
  ThumbnailHeight v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // r8
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  ThumbnailHeight minHeight; // xmm1
  ThumbnailHeight maxHeight; // xmm0
  __int128 v50; // xmm1
  int v51; // ecx
  int v52; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszKey; // [rsp+38h] [rbp-D0h] BYREF
  MultitaskingViewConfig config; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+510h] [rbp+408h]

  if ( view == AllUpView )
  {
LABEL_23:
    v3 = 9LL;
    p_gridMetrics = &config.gridMetrics;
    v6 = &MultitaskingViewConfigHelpers::c_AllUpViewConfig;
    v43 = 9LL;
    do
    {
      v44 = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
      p_gridMetrics->margins = *(_MARGINS *)&v6->windowTitle;
      v45 = *(_OWORD *)&v6->gridMetrics.relativeMargins.rightRatio;
      *(_OWORD *)&p_gridMetrics->relativeMargins.leftRatio = v44;
      v46 = *(_OWORD *)&v6->gridMetrics.relativeMargins.bottomRatio;
      *(_OWORD *)&p_gridMetrics->relativeMargins.topRatio = v45;
      v47 = *(_OWORD *)&v6->gridMetrics.layoutMode;
      *(_OWORD *)&p_gridMetrics->cxItemSpacing = v46;
      minHeight = v6->gridMetrics.thumbnailMetrics.minHeight;
      *(_OWORD *)&p_gridMetrics->thumbnailMetrics.cxMinWidth = v47;
      maxHeight = v6->gridMetrics.thumbnailMetrics.maxHeight;
      *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.minHeight.pixels = minHeight;
      v50 = *(_OWORD *)&v6->gridMetrics.thumbnailMetrics.maxAspectRatio;
      v6 = (MultitaskingViewConfig *)((char *)v6 + 128);
      *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.maxHeight.pixels = maxHeight;
      p_gridMetrics = (GridMetrics *)((char *)p_gridMetrics + 128);
      *(_OWORD *)&p_gridMetrics[-1].scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v50;
      --v43;
    }
    while ( v43 );
    goto LABEL_5;
  }
  if ( view == AltTab )
  {
    v3 = 9LL;
    v4 = 9LL;
    p_gridMetrics = &config.gridMetrics;
    v6 = &MultitaskingViewConfigHelpers::c_AltTabConfig;
    do
    {
      v7 = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
      p_gridMetrics->margins = *(_MARGINS *)&v6->windowTitle;
      v8 = *(_OWORD *)&v6->gridMetrics.relativeMargins.rightRatio;
      *(_OWORD *)&p_gridMetrics->relativeMargins.leftRatio = v7;
      v9 = *(_OWORD *)&v6->gridMetrics.relativeMargins.bottomRatio;
      *(_OWORD *)&p_gridMetrics->relativeMargins.topRatio = v8;
      v10 = *(_OWORD *)&v6->gridMetrics.layoutMode;
      *(_OWORD *)&p_gridMetrics->cxItemSpacing = v9;
      v11 = v6->gridMetrics.thumbnailMetrics.minHeight;
      *(_OWORD *)&p_gridMetrics->thumbnailMetrics.cxMinWidth = v10;
      v12 = v6->gridMetrics.thumbnailMetrics.maxHeight;
      *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.minHeight.pixels = v11;
      v13 = *(_OWORD *)&v6->gridMetrics.thumbnailMetrics.maxAspectRatio;
      v6 = (MultitaskingViewConfig *)((char *)v6 + 128);
      *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.maxHeight.pixels = v12;
      p_gridMetrics = (GridMetrics *)((char *)p_gridMetrics + 128);
      *(_OWORD *)&p_gridMetrics[-1].scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v13;
      --v4;
    }
    while ( v4 );
    goto LABEL_5;
  }
  if ( view != SnapAssist )
  {
    if ( view == PPIAllUpView )
    {
      v3 = 9LL;
      v27 = 9LL;
      p_gridMetrics = &config.gridMetrics;
      v6 = &MultitaskingViewConfigHelpers::c_PPIAllUpViewConfig;
      do
      {
        v28 = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
        p_gridMetrics->margins = *(_MARGINS *)&v6->windowTitle;
        v29 = *(_OWORD *)&v6->gridMetrics.relativeMargins.rightRatio;
        *(_OWORD *)&p_gridMetrics->relativeMargins.leftRatio = v28;
        v30 = *(_OWORD *)&v6->gridMetrics.relativeMargins.bottomRatio;
        *(_OWORD *)&p_gridMetrics->relativeMargins.topRatio = v29;
        v31 = *(_OWORD *)&v6->gridMetrics.layoutMode;
        *(_OWORD *)&p_gridMetrics->cxItemSpacing = v30;
        v32 = v6->gridMetrics.thumbnailMetrics.minHeight;
        *(_OWORD *)&p_gridMetrics->thumbnailMetrics.cxMinWidth = v31;
        v33 = v6->gridMetrics.thumbnailMetrics.maxHeight;
        *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.minHeight.pixels = v32;
        v34 = *(_OWORD *)&v6->gridMetrics.thumbnailMetrics.maxAspectRatio;
        v6 = (MultitaskingViewConfig *)((char *)v6 + 128);
        *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.maxHeight.pixels = v33;
        p_gridMetrics = (GridMetrics *)((char *)p_gridMetrics + 128);
        *(_OWORD *)&p_gridMetrics[-1].scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v34;
        --v27;
      }
      while ( v27 );
      goto LABEL_5;
    }
    goto LABEL_23;
  }
  v3 = 9LL;
  p_gridMetrics = &config.gridMetrics;
  v6 = &MultitaskingViewConfigHelpers::c_SnapAssistConfig;
  v35 = 9LL;
  do
  {
    v36 = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
    p_gridMetrics->margins = *(_MARGINS *)&v6->windowTitle;
    v37 = *(_OWORD *)&v6->gridMetrics.relativeMargins.rightRatio;
    *(_OWORD *)&p_gridMetrics->relativeMargins.leftRatio = v36;
    v38 = *(_OWORD *)&v6->gridMetrics.relativeMargins.bottomRatio;
    *(_OWORD *)&p_gridMetrics->relativeMargins.topRatio = v37;
    v39 = *(_OWORD *)&v6->gridMetrics.layoutMode;
    *(_OWORD *)&p_gridMetrics->cxItemSpacing = v38;
    v40 = v6->gridMetrics.thumbnailMetrics.minHeight;
    *(_OWORD *)&p_gridMetrics->thumbnailMetrics.cxMinWidth = v39;
    v41 = v6->gridMetrics.thumbnailMetrics.maxHeight;
    *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.minHeight.pixels = v40;
    v42 = *(_OWORD *)&v6->gridMetrics.thumbnailMetrics.maxAspectRatio;
    v6 = (MultitaskingViewConfig *)((char *)v6 + 128);
    *(ThumbnailHeight *)&p_gridMetrics->thumbnailMetrics.maxHeight.pixels = v41;
    p_gridMetrics = (GridMetrics *)((char *)p_gridMetrics + 128);
    *(_OWORD *)&p_gridMetrics[-1].scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v42;
    --v35;
  }
  while ( v35 );
LABEL_5:
  v14 = *(_OWORD *)&v6->gridMetrics.margins.cyTopHeight;
  p_gridMetrics->margins = *(_MARGINS *)&v6->windowTitle;
  *(_OWORD *)&p_gridMetrics->relativeMargins.leftRatio = v14;
  if ( view )
  {
    v15 = view - 1;
    if ( !v15 )
    {
      v16 = L"AltTabViewHost";
      goto LABEL_8;
    }
    v51 = v15 - 1;
    if ( !v51 )
    {
      v16 = L"SnapAssistView";
      goto LABEL_8;
    }
    v52 = v51 - 1;
    if ( !v52 )
    {
      v16 = L"PPIAllUpView";
      goto LABEL_8;
    }
    if ( v52 == 1 )
    {
      v16 = L"TestHost";
      goto LABEL_8;
    }
  }
  v16 = L"AllUpView";
LABEL_8:
  spszKey._cchStringData = 0LL;
  spszKey._cchStringDataCapacity = 0LL;
  *(_QWORD *)&config.windowTitle = 0LL;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszKey._cchStringData,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\%s",
          v16);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x61u, "shell\\twinui\\multitaskingview\\lib\\config.cpp", v17);
  }
  else
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszKey);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)spszKey._cchStringData, 0, 0x20019u, (PHKEY)&spszKey) )
    {
      MultitaskingViewConfigHelpers::_ReadGridMetrics(
        (HKEY__ *)spszKey._pszStringData,
        (GridMetrics *)&config.gridMetrics.margins.cyTopHeight);
      MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics(
        (HKEY__ *)spszKey._pszStringData,
        (VirtualDesktopMetrics *)&config.desktopMetrics.backgroundMultiDesktopOpacity);
      MultitaskingViewConfigHelpers::_ReadFrameMetrics(
        (HKEY__ *)spszKey._pszStringData,
        (FrameMetrics *)&config.frameMetrics.contentMargins.rightRatio);
    }
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>((CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *> > *)&spszKey);
  }
  v18 = &config.gridMetrics;
  do
  {
    v19 = *(_OWORD *)&v18->relativeMargins.leftRatio;
    *(_MARGINS *)&pConfig->windowTitle = v18->margins;
    v20 = *(_OWORD *)&v18->relativeMargins.topRatio;
    *(_OWORD *)&pConfig->gridMetrics.margins.cyTopHeight = v19;
    v21 = *(_OWORD *)&v18->cxItemSpacing;
    *(_OWORD *)&pConfig->gridMetrics.relativeMargins.rightRatio = v20;
    v22 = *(_OWORD *)&v18->thumbnailMetrics.cxMinWidth;
    *(_OWORD *)&pConfig->gridMetrics.relativeMargins.bottomRatio = v21;
    v23 = *(ThumbnailHeight *)&v18->thumbnailMetrics.minHeight.pixels;
    *(_OWORD *)&pConfig->gridMetrics.layoutMode = v22;
    v24 = *(ThumbnailHeight *)&v18->thumbnailMetrics.maxHeight.pixels;
    pConfig->gridMetrics.thumbnailMetrics.minHeight = v23;
    v25 = *(_OWORD *)&v18->thumbnailMetrics.desiredIconSize.cx;
    v18 = (GridMetrics *)((char *)v18 + 128);
    pConfig->gridMetrics.thumbnailMetrics.maxHeight = v24;
    pConfig = (MultitaskingViewConfig *)((char *)pConfig + 128);
    *(_OWORD *)&pConfig[-1].desktopMetrics.closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v25;
    --v3;
  }
  while ( v3 );
  v26 = *(_OWORD *)&v18->relativeMargins.leftRatio;
  *(_MARGINS *)&pConfig->windowTitle = v18->margins;
  *(_OWORD *)&pConfig->gridMetrics.margins.cyTopHeight = v26;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszKey._cchStringData);
}
