/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180024630 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18026DCD0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180291E58 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1802C70A0 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1803CAC60 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x180448708 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804C6F20 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x1804C7298 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804C7510 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180038364 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(HWND hwnd, wchar_t **ppszAppId)
{
  int v4; // ecx
  HANDLE v5; // rsi
  signed int ProcessAppId; // edi
  ATOM PropW; // bp
  unsigned int v9; // edx
  void *v10; // rcx
  int v11; // eax
  wchar_t *psz; // rbx
  signed int LastError; // eax
  wchar_t *v14; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-48h]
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
        goto LABEL_10;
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
      v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, 0x104uLL, v15, &spAtomName._psz);
      ProcessAppId = v11;
      if ( v11 < 0 )
      {
        psz = spAtomName._psz;
      }
      else
      {
        psz = spAtomName._psz;
        if ( GlobalGetAtomNameW(PropW, spAtomName._psz, 260) )
        {
          ProcessAppId = 0;
LABEL_26:
          v14 = psz;
          psz = 0LL;
          *ppszAppId = v14;
          goto LABEL_28;
        }
        LastError = GetLastError();
        ProcessAppId = LastError;
        if ( LastError > 0 )
          ProcessAppId = (unsigned __int16)LastError | 0x80070000;
        if ( ProcessAppId >= 0 )
          goto LABEL_26;
      }
LABEL_28:
      CoTaskMemFree(psz);
      if ( ProcessAppId >= 0 )
        goto LABEL_8;
LABEL_10:
      CloseHandle(v5);
    }
  }
  return (unsigned int)ProcessAppId;
}
