/*
 * XREFs of IsBiDiLocalizedSystemEx @ 0x18006DF38
 * Callers:
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1800411E4 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     SHCreateDesktop @ 0x180061ED0 (SHCreateDesktop.c)
 *     IconCacheSave @ 0x18006D548 (IconCacheSave.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180076B9C (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1802424EC (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180269CF8 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x180269D94 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18029CDBC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802A3824 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x1802E0AFC (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180374B50 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180374D98 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x1803754E4 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803C751C (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18040DA58 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804A9D84 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     Stub_CreateStubWindow @ 0x1804F9268 (Stub_CreateStubWindow.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18054C1CC (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 * Callees:
 *     IsBiDiLocale @ 0x18006DF94 (IsBiDiLocale.c)
 */

__int64 IsBiDiLocalizedSystemEx()
{
  int v0; // eax
  unsigned int v1; // ebx
  LANGID UserDefaultUILanguage; // ax
  bool v4; // zf
  __int32 v5; // eax

  v0 = dword_18070CC00;
  v1 = 0;
  if ( !dword_18070CC00 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    word_18070CBFC = UserDefaultUILanguage;
    if ( !UserDefaultUILanguage || (v4 = (unsigned int)IsBiDiLocale(UserDefaultUILanguage) == 0, v5 = 1, v4) )
      v5 = 2;
    _InterlockedExchange(&dword_18070CC00, v5);
    v0 = dword_18070CC00;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
