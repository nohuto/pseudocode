/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28
 * Callers:
 *     ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C (-SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheSave @ 0x18009BA60 (IconCacheSave.c)
 *     SHCreateDesktop @ 0x1800C01B0 (SHCreateDesktop.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801B9E60 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801E49A8 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180218894 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x18021892C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 *     DllInstall @ 0x18021CCA0 (DllInstall.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x180252A50 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180258CF4 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x1802B7048 (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1802C25AC (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x180348D60 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x1803512A8 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1803514E8 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x180351BA0 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18039C964 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18042B310 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18049ECEC (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18009AA88 (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall IsBiDiLocalizedSystemEx(unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edi
  LANGID UserDefaultUILanguage; // ax

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  v2 = 0;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v4 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v4 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v4 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
