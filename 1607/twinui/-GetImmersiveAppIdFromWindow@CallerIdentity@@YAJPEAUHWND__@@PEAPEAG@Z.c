/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150 (-_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180103970 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ @ 0x180105550 (-BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ.c)
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?GetApplicationId@CImmersiveApplicationWindow@@UEAAJPEAPEAG@Z @ 0x1802AB730 (-GetApplicationId@CImmersiveApplicationWindow@@UEAAJPEAPEAG@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18039278C (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C7724 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804177F8 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1804B1350 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18051C598 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180591AB0 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180591D24 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800FE56C (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(HWND hWnd, LPWSTR *a2, unsigned __int16 **a3)
{
  int v5; // ecx
  HANDLE v6; // rsi
  unsigned __int16 **v7; // r8
  int ProcessAppId; // edi
  ATOM PropW; // bp
  __int64 v11; // rdx
  __int64 v12; // rcx
  LPWSTR v13; // rbx
  LPWSTR v14; // rax
  signed int LastError; // eax
  __int64 v16; // [rsp+20h] [rbp-48h]
  int v17[14]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+80h] [rbp+18h] BYREF
  LPWSTR lpBuffer; // [rsp+88h] [rbp+20h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)GetWindowBand(hWnd, &v18) )
    return (unsigned int)-2147024890;
  if ( v18 > 0x12 )
    return (unsigned int)-2147024809;
  v5 = 438098;
  if ( !_bittest(&v5, v18) )
    return (unsigned int)-2147024809;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
  {
    v6 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v6 || (ProcessAppId = ResultFromKnownLastError(), ProcessAppId >= 0) )
    {
      if ( !(unsigned int)GetProcessUIContextInformation(v6, v17) )
      {
        ProcessAppId = -2147024890;
LABEL_10:
        CloseHandle(v6);
        return (unsigned int)ProcessAppId;
      }
      ProcessAppId = 0;
      if ( v17[0] != 2 || (PropW = (unsigned __int16)GetPropW(hWnd, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5")) == 0 )
      {
LABEL_8:
        if ( !*a2 )
          ProcessAppId = CallerIdentity::GetProcessAppId(v6, a2, v7);
        goto LABEL_10;
      }
      lpBuffer = 0LL;
      CoTaskMemFree(0LL);
      ProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, 0LL, 0x104uLL, v16, (unsigned __int16 **)&lpBuffer);
      if ( ProcessAppId < 0 )
      {
        v13 = lpBuffer;
      }
      else
      {
        v13 = lpBuffer;
        if ( GlobalGetAtomNameW(PropW, lpBuffer, 260) )
        {
          ProcessAppId = 0;
LABEL_18:
          v14 = v13;
          v13 = 0LL;
          *a2 = v14;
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
      CoTaskMemFree(v13);
      if ( ProcessAppId < 0 )
        goto LABEL_10;
      goto LABEL_8;
    }
  }
  return (unsigned int)ProcessAppId;
}
