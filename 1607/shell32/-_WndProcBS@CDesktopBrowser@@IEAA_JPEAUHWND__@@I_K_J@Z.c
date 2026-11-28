/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA390 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18001DEE0 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18001EF18 (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     CTaskEnumHKCR_Create @ 0x18004488C (CTaskEnumHKCR_Create.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x1800641E0 (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x1800642E4 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180065FCC (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800666D0 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800669F0 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180066CBC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x18008B4AC (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180091B04 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x180093700 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180097874 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA194 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CA450 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800CA4A0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800CAB6C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1800CBBE4 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800CBC30 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1800CBE68 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800CBED4 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1800CC008 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800CC03C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800CC0BC (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC1E8 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800CC5E4 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC9C4 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800CCEC8 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800CCFB8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800CD1A0 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800CD228 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800CD688 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800CD7FC (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800CD904 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800CDEC0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x18013E174 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180461798 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804B01A8 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1804B033C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804B082C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z @ 0x1804B0908 (-_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804B0BF0 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x1804B0D90 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     ?FindAndSetForegroundWindow@@YAHI@Z @ 0x1804B15FC (-FindAndSetForegroundWindow@@YAHI@Z.c)
 *     DDEHandleMsgs @ 0x1804B74D0 (DDEHandleMsgs.c)
 *     DDEHandleTimeout @ 0x1804B75AC (DDEHandleTimeout.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804C4C04 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804CD064 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1805577A4 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::_WndProcBS(CDesktopBrowser *this, HWND hWnd, __int64 a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // r14
  WPARAM v6; // r15
  UINT v7; // ebx
  LPITEMIDLIST v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(CWaitCursorManager *__hidden, const struct _GUID *, void **); // rax
  const QITAB *v22; // rdx
  HRESULT v23; // eax
  volatile signed __int32 *v24; // rcx
  __int64 (*v25)(void); // rax
  void (*v26)(void); // rax
  bool v27; // zf
  DWORD v30; // r8d
  HWND v31; // rcx
  int cy; // eax
  HWND v33; // rcx
  _DWORD *v34; // rsi
  HWND v35; // rcx
  __int64 v36; // rdi
  CSlideshow *v37; // rcx
  void (*v38)(void); // rax
  _QWORD *v39; // r15
  int v40; // r8d
  char *v41; // rax
  void *v42; // rbx
  const struct tagCREATESTRUCTW *v43; // rdx
  wil::TraceLoggingProvider *v44; // rax
  int v45; // eax
  HWND v46; // rcx
  UINT v47; // edx
  HWND v48; // rcx
  CSlideshow **v49; // rbx
  int v50; // ecx
  char *v51; // rdx
  HDC v52; // rdi
  HDC CompatibleDC; // rax
  HGDIOBJ v54; // rdi
  HWND v55; // rcx
  int v56; // edi
  int v57; // r9d
  int v58; // eax
  unsigned int v59; // edx
  HWND v60; // rcx
  CSlideshow **v61; // rbx
  unsigned int v62; // edi
  __int64 v63; // rcx
  unsigned int v64; // eax
  HANDLE v65; // rax
  void *v66; // rbx
  HWND v67; // rcx
  CWaitCursorManager *v68; // rax
  HRESULT v69; // edi
  int v70; // eax
  int hdc; // [rsp+40h] [rbp-71h]
  HDC hdca; // [rsp+40h] [rbp-71h]
  HDC DC; // [rsp+48h] [rbp-69h]
  CWaitCursorManager *v74; // [rsp+48h] [rbp-69h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-59h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-51h] BYREF
  void *ppv; // [rsp+68h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-41h] BYREF
  BITMAPINFO pbmi; // [rsp+80h] [rbp-31h] BYREF

  v5 = lParam;
  v6 = a4;
  ppidl = (LPITEMIDLIST)this;
  hdc = 0;
  v7 = a3;
  v9 = (LPITEMIDLIST)this;
  v10 = 0LL;
  if ( (_DWORD)a3 == 32 )
  {
    hdc = 1;
    if ( (unsigned __int16)lParam >= 0xAu && (unsigned __int16)lParam <= 0x11u )
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    v11 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    ppv = 0LL;
    if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
      v11 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
      if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
        v12 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
        if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
          v13 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
        if ( v13 )
        {
          v14 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
          if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
            v14 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
          if ( v14 )
          {
            v15 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_STopWindow.Revision;
            if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_STopWindow.Revision )
              v15 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
            if ( v15 )
            {
              v16 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
              if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
                v16 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
              if ( v16 )
              {
                v17 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
                  v17 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
                if ( !v17 )
                  goto LABEL_259;
                v18 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
                  v18 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
                if ( !v18 )
                  goto LABEL_259;
                v19 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
                  v19 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
                if ( !v19 )
                  goto LABEL_259;
                v20 = *(_QWORD *)&IID_IWaitCursorManager.Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
                if ( *(_QWORD *)&IID_IWaitCursorManager.Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
                  v20 = *(_QWORD *)IID_IWaitCursorManager.Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
                if ( v20 )
                {
                  if ( !*((_QWORD *)this + 22) )
                  {
                    *((_QWORD *)this + 22) = 0LL;
                    v68 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                    v74 = v68;
                    if ( !v68 )
                      goto LABEL_267;
                    *((_DWORD *)v68 + 2) = 1;
                    *(_QWORD *)v68 = &CWaitCursorManager::`vftable';
                    *((_QWORD *)v68 + 2) = 0LL;
                    *((_QWORD *)v68 + 3) = 0LL;
                    v69 = QISearch(
                            v68,
                            &`CWaitCursorManager::QueryInterface'::`2'::qit,
                            &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                            (void **)v9[58].mkid.abID);
                    CWaitCursorManager::Release(v74);
                    if ( v69 < 0 )
                      goto LABEL_267;
                  }
                  this = *(CDesktopBrowser **)v9[58].mkid.abID;
                  v21 = **(__int64 (__fastcall ***)(CWaitCursorManager *__hidden, const struct _GUID *, void **))this;
                  if ( v21 == CWaitCursorManager::QueryInterface )
                  {
                    v22 = &`CWaitCursorManager::QueryInterface'::`2'::qit;
LABEL_44:
                    v23 = QISearch(this, v22, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppv);
                    goto LABEL_45;
                  }
                  v23 = v21(this, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppv);
                }
                else
                {
LABEL_259:
                  v23 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 21))(
                          *((_QWORD *)this + 21),
                          &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                          &ppv);
                }
LABEL_45:
                if ( v23 >= 0 )
                {
                  v24 = (volatile signed __int32 *)ppv;
                  v25 = *(__int64 (**)(void))(*(_QWORD *)ppv + 32LL);
                  if ( (char *)v25 == (char *)CWaitCursorManager::Restore )
                  {
                    if ( !*((_QWORD *)ppv + 2) || !*((_DWORD *)ppv + 7) && !*((_DWORD *)ppv + 6) )
                      goto LABEL_48;
                    v70 = CWaitTask::SetCursor(*((_QWORD *)ppv + 2), *((_DWORD *)ppv + 6) == 0);
                  }
                  else
                  {
                    v70 = v25();
                  }
                  if ( !v70 )
                  {
                    v10 = 1LL;
                    hdc = 0;
                  }
                }
LABEL_267:
                v24 = (volatile signed __int32 *)ppv;
LABEL_48:
                if ( v24 )
                {
                  v26 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
                  if ( (char *)v26 == (char *)CWaitCursorManager::Release )
                  {
                    if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
                    {
                      *(_QWORD *)v24 = &CWaitCursorManager::`vftable';
                      CZeroInitNew::operator delete((void *)v24);
                    }
                  }
                  else
                  {
                    v26();
                  }
                }
LABEL_52:
                v27 = hdc == 0;
                goto LABEL_53;
              }
            }
          }
        }
      }
    }
    v22 = &stru_1805A07F0;
    goto LABEL_44;
  }
  if ( (unsigned int)a3 < 0x46 && (unsigned int)a3 >= 0x35 || (unsigned int)a3 < 0x211 && (unsigned int)a3 >= 0x118 )
    return SHDefWindowProc(hWnd, v7, v6, lParam);
  if ( (unsigned int)a3 <= 0x111 )
  {
    if ( (_DWORD)a3 == 273 )
    {
      CDesktopBrowser::_OnCommand(this, a4, lParam);
    }
    else
    {
      switch ( (int)a3 )
      {
        case 1:
          SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
          if ( LoadStringW(g_hinst, 0x1042u, &v9[272].mkid.cb, 64) )
            SetPropW(hWnd, L"pszDesktopTitleW", &v9[272]);
          if ( (int)CDesktopBrowser::_OnCreate((CDesktopBrowser *)v9, v43) < 0 )
          {
            CDesktopBrowser::_OnDestroy((CDesktopBrowser *)v9);
            v10 = -1LL;
          }
          else
          {
            hdc = 1;
          }
          HIBYTE(v9[105].mkid.cb) = CDesktopBrowser::s_IsAnimationEnabled();
          *(_DWORD *)((char *)&v9[321].mkid.cb + 1) = ReadTransitionAnimationDuration();
          goto LABEL_52;
        case 2:
          CDesktopBrowser::_OnDestroy(this);
          break;
        case 5:
          CDesktopBrowser::_OnSize(this, a4);
          break;
        case 6:
          if ( !(_WORD)a4 )
            SendMessageW(hWnd, 0x127u, 0x30001uLL, 0LL);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        case 7:
          v35 = (HWND)*((_QWORD *)this + 19);
          if ( v35 )
            SetFocus(v35);
          break;
        case 16:
          SendMessageW(*((HWND *)this + 29), 0x556u, 0LL, 0LL);
          break;
        case 20:
          CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnd, (HDC)a4);
          v10 = 1LL;
          break;
        case 21:
          *((_BYTE *)this + 315) = 1;
          v56 = -2147467259;
          if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
          {
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*(_QWORD *)&v9[152].mkid.cb + 48LL), 1, 0);
            v57 = 0;
          }
          if ( *(_DWORD *)v9[82].mkid.abID )
          {
            v56 = v57;
          }
          else
          {
            v58 = *(_DWORD *)&v9[320].mkid.cb;
            if ( v58 && HIBYTE(v9[105].mkid.cb) )
            {
              v59 = *(_DWORD *)((char *)&v9[321].mkid.cb + 1);
              *(_DWORD *)&v9[320].mkid.cb = v58 + 1;
              v56 = CDesktopBrowser::_CreateAndFadeWallpaper((CDesktopBrowser *)v9, v59);
            }
          }
          v60 = *(HWND *)v9[50].mkid.abID;
          if ( v60 )
            SendMessageW(v60, v7, v6, lParam);
          if ( v56 < 0 )
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD, WPARAM, LPARAM))(**(_QWORD **)v9[322].mkid.abID + 64LL))(
              *(_QWORD *)v9[322].mkid.abID,
              hWnd,
              v7,
              v6,
              lParam);
          break;
        case 22:
          if ( a4 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 118) + 48LL))(
              *((_QWORD *)this + 118),
              0LL,
              0LL);
            DestroyWindow(hWnd);
          }
          break;
        case 26:
          if ( a4 != 20 )
LABEL_103:
            CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)v9, v7, v6, v5);
          break;
        case 43:
        case 44:
          v55 = (HWND)*((_QWORD *)this + 19);
          if ( !v55 || !SendMessageW(v55, a3, a4, lParam) )
            return SHDefWindowProc(hWnd, v7, v6, lParam);
          break;
        case 52:
          switch ( a4 )
          {
            case 4uLL:
              if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              {
                CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(*(_QWORD *)&v9[152].mkid.cb + 48LL));
                v44 = DesktopPersonalizationTelemetry::Instance();
                if ( wil::TraceLoggingProvider::IsEnabled_(v44) )
                  DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
              }
              if ( !HIBYTE(v9[105].mkid.cb) || !*(_DWORD *)v9[82].mkid.abID )
                CDesktopBrowser::_EnsureAutoColorization((CDesktopBrowser *)v9, 0);
              CDesktopBrowser::_HandleSlideshowEnableDisable((CDesktopBrowser *)v9);
              CDesktopBrowser::_OnSystemParametersChanged((CDesktopBrowser *)v9, 0x1Au, 0x14uLL, 0LL);
              v45 = *(_DWORD *)((char *)&v9[325].mkid.cb + 1);
              if ( v45 )
                *(_DWORD *)((char *)&v9[325].mkid.cb + 1) = v45 - 1;
              else
                PostMessageW(*(HWND *)&v9[48].mkid.cb, 0x532u, 2uLL, 0LL);
              break;
            case 5uLL:
              CDesktopBrowser::_LoadWallpaper(this);
              break;
            case 6uLL:
              GetClientRect(hWnd, &Rect);
              if ( 4 * (Rect.right - Rect.left) * (Rect.bottom - Rect.top) == (_DWORD)lParam )
              {
                hObject = OpenFileMappingW(0xF001Fu, 0, L"Local\\Microsoft-Windows-DesktopBackground");
                if ( hObject )
                {
                  DC = GetDC(hWnd);
                  v52 = DC;
                  if ( DC )
                  {
                    memset_0(&pbmi, 0, sizeof(pbmi));
                    pbmi.bmiHeader.biWidth = Rect.right - Rect.left;
                    pbmi.bmiHeader.biHeight = Rect.bottom - Rect.top;
                    pbmi.bmiHeader.biSize = 40;
                    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
                    ppv = CreateDIBSection(DC, &pbmi, 0, &ppvBits, hObject, 0);
                    if ( ppv )
                    {
                      CompatibleDC = CreateCompatibleDC(DC);
                      hdca = CompatibleDC;
                      if ( CompatibleDC )
                      {
                        v54 = SelectObject(CompatibleDC, ppv);
                        CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)&ppidl[24], hWnd, hdca);
                        v10 = 1LL;
                        SelectObject(hdca, v54);
                        DeleteDC(hdca);
                        v52 = DC;
                      }
                      DeleteObject(ppv);
                    }
                    ReleaseDC(hWnd, v52);
                    v9 = ppidl;
                  }
                  CloseHandle(hObject);
                }
              }
              break;
          }
          v46 = *(HWND *)v9[50].mkid.abID;
          goto LABEL_147;
        case 70:
          *(_DWORD *)(lParam + 16) = GetSystemMetrics(76);
          *(_DWORD *)(lParam + 20) = GetSystemMetrics(77);
          *(_DWORD *)(lParam + 24) = GetSystemMetrics(78);
          cy = GetSystemMetrics(79);
          *(_DWORD *)(lParam + 28) = cy;
          v33 = *(HWND *)((char *)&v9[85].mkid.cb + 1);
          if ( v33 )
            SetWindowPos(
              v33,
              0LL,
              *(_DWORD *)(lParam + 16),
              *(_DWORD *)(lParam + 20),
              *(_DWORD *)(lParam + 24),
              cy,
              0x14u);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        case 78:
          v50 = *(_DWORD *)(lParam + 16);
          if ( (unsigned int)(v50 + 10) <= 1 )
          {
            v51 = (char *)&v9[5].mkid.cb + 1;
            if ( !v9 )
              v51 = 0LL;
            LOBYTE(a3) = v50 == -9;
            CAppCursorManager::_ShowHideAppStartingCursor((char *)&v9[45].mkid.cb + 1, v51, a3);
          }
          v10 = 0LL;
          break;
        case 80:
          if ( a4 )
            return SHDefWindowProc(hWnd, v7, v6, lParam);
          break;
        case 130:
          CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 64), 1, 0xFFFFFFFF);
          RemovePropW(hWnd, L"pszDesktopTitleW");
          v48 = *(HWND *)((char *)&v9[77].mkid.cb + 1);
          if ( v48 && IsWindow(v48) )
            PostMessageW(*(HWND *)((char *)&v9[77].mkid.cb + 1), 0x12u, 0LL, 0LL);
          SafeRelease<IUnknown>(v9[74].mkid.abID);
          CDesktopBrowser::Release((CDesktopBrowser *)v9);
          PostQuitMessage(0);
          break;
        default:
          return SHDefWindowProc(hWnd, v7, v6, lParam);
      }
    }
  }
  else
  {
    if ( (unsigned int)a3 > 0x3E8 )
    {
      if ( (unsigned int)a3 <= 0x52C )
      {
        if ( (_DWORD)a3 == 1324 )
          return (int)CDesktopBrowser::_OnWallpaperUpdate((void **)this, a4, (unsigned int *)lParam);
        switch ( (int)a3 )
        {
          case 1042:
            CDesktopBrowser::_OnAddToRecent(this, (void *)a4, lParam);
            break;
          case 1043:
            v41 = (char *)SHLockShared((HANDLE)a4, lParam);
            v42 = v41;
            if ( v41 )
            {
              *((_DWORD *)v41 + 3) = (unsigned int)SHWaitOp_OperateInternal(
                                                     *((_DWORD *)v41 + 1),
                                                     (const ITEMIDLIST *)(v41 + 20));
              SHUnlockShared(v42);
            }
            break;
          case 1046:
            if ( a4 <= 8 )
            {
              switch ( (int)a4 )
              {
                case 0:
                  if ( !(unsigned int)FindAndSetForegroundWindow(0LL) )
                    SHCreateThread(lambda_5d302b9ed007cd7c54226ccba635f758_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  break;
                case 1:
                case 6:
                case 8:
                  PostMessageW(*((HWND *)this + 29), 0x563u, 0LL, 0LL);
                  break;
                case 2:
                  if ( !(unsigned int)FindAndSetForegroundWindow(2uLL) )
                    SHCreateThread(lambda_8d7b97828e27ff34a709459f10071bab_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  break;
                case 3:
                  PostMessageW(*((HWND *)this + 29), 0x563u, 2uLL, 0LL);
                  break;
                case 4:
                case 5:
                  PostMessageW(*((HWND *)this + 29), 0x563u, 1uLL, 0LL);
                  break;
                case 7:
                  if ( !(unsigned int)FindAndSetForegroundWindow(1uLL) )
                    SHCreateThread(lambda_f45ee9c69ae4e8b10cbf15a71f62965f_::_lambda_invoker_cdecl_, 0LL, 8u, 0LL);
                  break;
                default:
                  return v10;
              }
            }
            break;
          case 1048:
            if ( (int)lParam >= 0 && (unsigned __int64)(int)lParam < 0x14 )
            {
              if ( a4 )
              {
                v34 = (_DWORD *)((char *)this + 4 * (int)lParam + 736);
                if ( *v34 == -1 )
                {
                  v39 = LocalAlloc(0x40u, 0x20uLL);
                  if ( v39 )
                  {
                    v27 = byte_1806B8710[24 * (int)lParam] == 0;
                    v40 = 8;
                    *(_DWORD *)v39 = lParam;
                    if ( !v27 )
                      v40 = 4096;
                    v39[1] = v34;
                    if ( !SHCreateThread(
                            (LPTHREAD_START_ROUTINE)_LocalServerThread,
                            v39,
                            v40 | 2,
                            (LPTHREAD_START_ROUTINE)_SetThreadID) )
                      LocalFree(v39);
                  }
                }
              }
              else
              {
                *((_DWORD *)this + (int)lParam + 184) = -1;
              }
            }
            v10 = 1LL;
            break;
          case 1050:
            *((_DWORD *)this + 60) = a4;
            if ( (_DWORD)a4 )
            {
              *((_DWORD *)this + 61) = WORD1(lParam);
              SetTimer(hWnd, 8uLL, (unsigned __int16)lParam, 0LL);
            }
            break;
          case 1099:
            *((_BYTE *)this + 318) = a4 != 0;
            v5 = 0LL;
            v6 = 0LL;
            CDesktopBrowser::_InitMonitors(this);
            if ( CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)v9) )
            {
              v36 = *(_QWORD *)&v9[152].mkid.cb;
              CWallpaperRenderer::OnDisplayChanged((CWallpaperRenderer *)(v36 + 48));
              v37 = *(CSlideshow **)(v36 + 792);
              if ( v37 )
              {
                *((_BYTE *)v37 + 56) &= 0xCFu;
                CSlideshow::_Refresh(v37, 0LL);
              }
              v10 = 1LL;
            }
            goto LABEL_103;
          case 1100:
            *((_BYTE *)this + 983) = a4 != 0;
            CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
            break;
          case 1101:
            CDesktopBrowser::_SaveState(this);
            break;
          case 1107:
            CDesktopBrowser::_OnRaise((HWND *)this, (HWND)a4, lParam);
            break;
          case 1109:
            CDesktopBrowser::_CreateSavedWindows();
            break;
          case 1112:
          case 1113:
            CDesktopBrowser::_OnFocusMsg(this, a3, a4, 0LL);
            break;
          case 1114:
            CDesktopBrowser::_SetupAppRan(this, (unsigned __int64)hWnd, a3);
            break;
          case 1115:
            CDesktopBrowser::_OnFinalInitialize(this, lParam);
            break;
          case 1116:
            CDesktopBrowser::_OnShowDesktopVisuals(this, a4, lParam);
            break;
          case 1117:
            UpdateWindow(hWnd);
            break;
          case 1118:
            CDesktopBrowser::_OnCreateApiSurface((HWND *)this, a4, lParam);
            break;
          case 1120:
            v46 = (HWND)*((_QWORD *)this + 19);
            v47 = 1190;
            goto LABEL_149;
          default:
            return SHDefWindowProc(hWnd, v7, v6, lParam);
        }
        return v10;
      }
      if ( (unsigned int)a3 <= 0x532 )
      {
        if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          return v10;
        return CDesktopWallpaper::HandleSlideshowMessage(*(CDesktopWallpaper **)&v9[152].mkid.cb, v7, v6, lParam);
      }
      if ( (_DWORD)a3 == 1331 )
      {
        ShowShellInfrastuctureCriticalFailureDialog(a4);
        return v10;
      }
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    if ( (unsigned int)a3 >= 0x3E0 )
      return DDEHandleMsgs(*((_QWORD *)this + 18), (unsigned int)a3, a4, lParam);
    if ( (unsigned int)a3 <= 0x2B1 )
    {
      if ( (_DWORD)a3 == 689 )
      {
        if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        {
          v49 = *(CSlideshow ***)&v9[152].mkid.cb;
          if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v49) )
            CSlideshow::SessionChanged(v49[99], v6);
          return 1LL;
        }
        return v10;
      }
      if ( (unsigned int)a3 <= 0x212 )
      {
        if ( (unsigned int)a3 >= 0x211 )
        {
LABEL_205:
          v46 = (HWND)*((_QWORD *)this + 19);
LABEL_147:
          if ( v46 )
          {
            v47 = v7;
LABEL_149:
            SendMessageW(v46, v47, v6, lParam);
          }
          return v10;
        }
        if ( (_DWORD)a3 != 274 )
        {
          if ( (_DWORD)a3 == 275 )
          {
            if ( a4 <= 0xB )
            {
              switch ( (_DWORD)a4 )
              {
                case 8:
                  KillTimer(hWnd, 8uLL);
                  v30 = *(_DWORD *)&v9[80].mkid.cb;
                  if ( v30 )
                  {
                    v65 = OpenThread(0x20u, 0, v30);
                    *(_DWORD *)&v9[80].mkid.cb = 0;
                    v66 = v65;
                    if ( v65 )
                    {
                      SetThreadPriority(v65, *(_DWORD *)((char *)&v9[81].mkid.cb + 1));
                      CloseHandle(v66);
                    }
                  }
                  return v10;
                case 1:
                  DDEHandleTimeout(*((_QWORD *)this + 18));
                  return v10;
                case 2:
                  KillTimer(*((HWND *)this + 18), 2uLL);
                  if ( (int)CDesktopBrowser::_InitScheduler((CDesktopBrowser *)v9) >= 0
                    && (int)CTaskEnumHKCR_Create(&hObject) >= 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HANDLE, GUID *, _QWORD, int))(**(_QWORD **)v9[242].mkid.abID + 24LL))(
                      *(_QWORD *)v9[242].mkid.abID,
                      hObject,
                      &CLSID_QueryAssociations,
                      0LL,
                      0x10000000);
                    v38 = *(void (**)(void))(*(_QWORD *)hObject + 16LL);
                    if ( (char *)v38 == (char *)CRunnableTask::Release )
                      CRunnableTask::Release((CRunnableTask *)hObject);
                    else
                      v38();
                  }
                  return v10;
                case 4:
                  if ( WTSRegisterSessionNotification(hWnd, 0)
                    || (v64 = *(_DWORD *)((char *)&v9[329].mkid.cb + 1), v64 > 3) )
                  {
                    KillTimer(*(HWND *)&v9[48].mkid.cb, 4uLL);
                  }
                  else
                  {
                    *(_DWORD *)((char *)&v9[329].mkid.cb + 1) = v64 + 1;
                  }
                  return v10;
                case 0xB:
                  if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
                  {
                    v61 = *(CSlideshow ***)&v9[152].mkid.cb;
                    v62 = -2147467259;
                    if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v61) )
                      v62 = CSlideshow::Tick(v61[99], 1LL);
                    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                      Template_q(v63, &Shell32_CDesktopBrowser_Slideshow_Tick_Timer_Info, v62);
                  }
                  return v10;
              }
            }
            return SHDefWindowProc(hWnd, v7, v6, lParam);
          }
          if ( (_DWORD)a3 != 279 )
            return SHDefWindowProc(hWnd, v7, v6, lParam);
          goto LABEL_205;
        }
        if ( (a4 & 0xFFF0) == 0xF020 )
          return v10;
        v27 = (a4 & 0xFFF0) == 61536;
LABEL_53:
        if ( v27 )
          return v10;
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      }
      if ( (_DWORD)a3 == 536 )
      {
        if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          return v10;
        return CDesktopWallpaper::HandlePowerBroadcastMessage(*(CSlideshow ***)&v9[152].mkid.cb, v6, lParam);
      }
      if ( (_DWORD)a3 != 537 )
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      v31 = (HWND)*((_QWORD *)this + 19);
      if ( v31 )
        SendMessageW(v31, 0x219u, a4, lParam);
      if ( (unsigned int)v6 >= 0x8000 && v6 <= 0x8004 && ((unsigned int)v6 <= 0x8002 || (_DWORD)v6 == 32772) )
      {
        if ( v6 == 0x8000 && *(_DWORD *)(lParam + 4) == 4 )
        {
          if ( SHGetSpecialFolderLocation(0LL, 19, &ppidl) >= 0 )
          {
            SHChangeNotify(4096, 0, ppidl, 0LL);
            CoTaskMemFree(ppidl);
          }
LABEL_228:
          PostMessageW(*(HWND *)&v9[48].mkid.cb, 0x44Bu, 0LL, 0LL);
          return SHDefWindowProc(hWnd, v7, v6, lParam);
        }
        CMountPoint::HandleWMDeviceChange(v6, (const struct _DEV_BROADCAST_HDR *)lParam);
      }
      if ( v6 != 24 && v6 != 32772 && v6 != 0x8000 )
        return SHDefWindowProc(hWnd, v7, v6, lParam);
      goto LABEL_228;
    }
    if ( (_DWORD)a3 != 736 )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x30F:
        case 0x311:
          v67 = (HWND)*((_QWORD *)this + 19);
          if ( v67 )
            return SendMessageW(v67, a3, a4, lParam);
          break;
        case 0x312:
          PostMessageW(*((HWND *)this + 29), 0x312u, a4 + 500, lParam);
          return v10;
        case 0x31E:
          CDesktopBrowser::_OnAnimationRequirementsChanged(this);
          return v10;
      }
      return SHDefWindowProc(hWnd, v7, v6, lParam);
    }
    if ( !*((_BYTE *)this + 253) )
      CDesktopBrowser::_OnDPIChanged(this);
  }
  return v10;
}
