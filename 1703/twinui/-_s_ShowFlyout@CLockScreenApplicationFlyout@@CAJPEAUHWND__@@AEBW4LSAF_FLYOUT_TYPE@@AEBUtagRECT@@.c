/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802E57F8
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1802E40C0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802E429C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802E48BC (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802E49BC (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802E5700 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_s_ShowFlyout(
        HWND__ *hwndOwner,
        LSAF_FLYOUT_TYPE *lsafType,
        const tagRECT *rectLocation,
        LSAM_DOCK_LOCATION *dock,
        const LOCK_SCREEN_APPLICATION_CAPABILITIES *lsac,
        wchar_t *pszContentionAppId,
        bool fShowClearSelection,
        LSAF_SELECTION_TYPE *pSelectionType,
        wchar_t **ppszSelection)
{
  bool v13; // zf
  int v14; // edi
  CLockScreenApplicationFlyout *v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  void *v20; // rcx
  unsigned __int64 v21; // r9
  unsigned int v22; // edx
  LSAF_SELECTION_TYPE v23; // ebp
  unsigned __int64 v24; // rcx
  const wchar_t *v25; // r8
  LSAM_DOCK_LOCATION *v27; // [rsp+20h] [rbp-38h]

  *ppszSelection = 0LL;
  v13 = (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0;
  *pSelectionType = LSAFST_NONE;
  if ( !v13 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockscreenApplications_LoadPopup_Start);
  v14 = -2147024882;
  v15 = (CLockScreenApplicationFlyout *)operator new(0x2A0uLL, &std::nothrow);
  if ( v15 )
  {
    CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(v15, hwndOwner, rectLocation, lsafType, dock);
    v18 = v17;
  }
  else
  {
    v18 = 0LL;
  }
  if ( v18 )
  {
    v19 = -1LL;
    v14 = 0;
    v20 = (void *)*(unsigned int *)lsac;
    *(_BYTE *)(v18 + 88) = fShowClearSelection;
    *(_DWORD *)(v18 + 612) = (_DWORD)v20;
    if ( pszContentionAppId )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( pszContentionAppId[v21] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(
              v20,
              v16,
              pszContentionAppId,
              v21,
              (unsigned __int64)v27,
              (wchar_t **)(v18 + 80));
    }
    if ( v14 >= 0 )
    {
      if ( g_launcherSettings._forcedScaleFactorForAllParts == DEVICE_SCALE_FACTOR_INVALID
        && !g_launcherSettings._hwndForScaleFactors )
      {
        g_launcherSettings._forcedScaleFactorForAllParts = DEVICE_SCALE_FACTOR_INVALID;
        g_launcherSettings._hwndForScaleFactors = hwndOwner;
      }
      v14 = CLockScreenApplicationFlyout::_ShowSynchronous((CLockScreenApplicationFlyout *)v18);
      if ( v14 >= 0 )
      {
        v23 = *(_DWORD *)(v18 + 72);
        v24 = (unsigned int)(v23 - 3);
        if ( (unsigned int)v24 <= 1 )
        {
          *ppszSelection = 0LL;
          v14 = -2147023728;
          v25 = *(const wchar_t **)(v18 + 64);
          if ( v25 )
          {
            do
              ++v19;
            while ( v25[v19] );
            v14 = _AllocStringWorker<CTCoAllocPolicy>((void *)v24, v22, v25, v19, (unsigned __int64)v27, ppszSelection);
          }
        }
        if ( v14 >= 0 )
          *pSelectionType = v23;
      }
    }
    CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout((CLockScreenApplicationFlyout *)v18);
    operator delete((void *)v18);
  }
  return (unsigned int)v14;
}
