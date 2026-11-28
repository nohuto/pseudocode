/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180010500 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18024CD80 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180277E48 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18029D59C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802E1320 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180395770 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18040C934 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804901D8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180490550 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804908CC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(HWND hwnd, wchar_t **ppszAppId)
{
  int v4; // ecx
  HANDLE v5; // rsi
  signed int ProcessAppId; // edi
  ATOM PropW; // bp
  unsigned int v9; // edx
  void *v10; // rcx
  wchar_t *psz; // rbx
  wchar_t *v12; // rax
  signed int LastError; // eax
  unsigned __int64 v14; // [rsp+20h] [rbp-48h]
  PROCESS_UICONTEXT_INFORMATION uicontextInfo; // [rsp+30h] [rbp-38h] BYREF
  ZBID zbid; // [rsp+78h] [rbp+10h] BYREF
  unsigned int dwPid; // [rsp+80h] [rbp+18h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spAtomName; // [rsp+88h] [rbp+20h] BYREF

  *ppszAppId = 0LL;
  if ( !(unsigned int)GetWindowBand(hwnd, &zbid) )
    return (unsigned int)-2147024890;
  if ( (unsigned int)zbid > ZBID_ABOVELOCK_UX )
    return (unsigned int)-2147024809;
  v4 = 438098;
  if ( !_bittest(&v4, zbid) )
    return (unsigned int)-2147024809;
  if ( GetWindowThreadProcessId(hwnd, &dwPid) || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
  {
    v5 = OpenProcess(0x1000u, 0, dwPid);
    if ( v5 || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
    {
      if ( !(unsigned int)GetProcessUIContextInformation(v5, &uicontextInfo) )
      {
        ProcessAppId = -2147024890;
LABEL_10:
        CloseHandle(v5);
        return (unsigned int)ProcessAppId;
      }
      ProcessAppId = 0;
      if ( uicontextInfo.processUIContext != PROCESS_UICONTEXT_IMMERSIVE_BROKER
        || (PropW = (unsigned __int16)GetPropW(hwnd, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5")) == 0 )
      {
LABEL_8:
        if ( !*ppszAppId )
          ProcessAppId = CallerIdentity::GetProcessAppId(v5, ppszAppId);
        goto LABEL_10;
      }
      spAtomName._psz = 0LL;
      CoTaskMemFree(0LL);
      ProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, 0x104uLL, v14, &spAtomName._psz);
      if ( ProcessAppId < 0 )
      {
        psz = spAtomName._psz;
      }
      else
      {
        psz = spAtomName._psz;
        if ( GlobalGetAtomNameW(PropW, spAtomName._psz, 260) )
        {
          ProcessAppId = 0;
LABEL_18:
          v12 = psz;
          psz = 0LL;
          *ppszAppId = v12;
          goto LABEL_19;
        }
        LastError = GetLastError();
        ProcessAppId = LastError;
        if ( LastError > 0 )
          ProcessAppId = (unsigned __int16)LastError | 0x80070000;
        if ( ProcessAppId >= 0 )
          goto LABEL_18;
      }
LABEL_19:
      CoTaskMemFree(psz);
      if ( ProcessAppId < 0 )
        goto LABEL_10;
      goto LABEL_8;
    }
  }
  return (unsigned int)ProcessAppId;
}
