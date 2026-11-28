/*
 * XREFs of ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180028DF0
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015B0D8 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18015E070 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18015E1C0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801712E4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800290FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4Rep.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800B5C4C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B5CB8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121BEC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180122120 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18015B588 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        bool *a2,
        bool *a3,
        bool *a4)
{
  bool v6; // al
  bool v7; // dl
  CreativeFramework::Policy *v8; // rcx
  CreativeFramework::LockScreenCreativeConfigHelpers *v9; // rax
  unsigned __int16 **v10; // rdx
  int CurrentUserSidString; // eax
  signed int v12; // ebx
  __int64 v13; // rdx
  int v14; // r14d
  HKEY *phkResult; // rax
  LSTATUS v16; // eax
  bool v17; // sf
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HKEY *v21; // rax
  LSTATUS v22; // eax
  LSTATUS ValueW; // eax
  LSTATUS v24; // eax
  bool v26[8]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v32[3]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v34[264]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)v26,
         a2) )
  {
    v6 = v26[0];
    if ( a2 )
      *a2 = v26[0];
    if ( a3 )
      *a3 = v6;
    return 0LL;
  }
  wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsageToService();
  if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v8, v7) )
  {
    v30 = 0LL;
    v9 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v30);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v9, v10);
    v12 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      v13 = 297LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"internal\\onecoreuapshell\\inc\\lockscreencreativeconfighelpers.h",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_39:
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v30);
      return (unsigned int)v12;
    }
    CurrentUserSidString = StringCchPrintfW(
                             (wchar_t *)SubKey,
                             260LL,
                             L"%s\\%s",
                             v30,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
    v12 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      v13 = 301LL;
      goto LABEL_15;
    }
    hkey = 0LL;
    v14 = 1;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
    v16 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 9u, phkResult);
    v17 = v16 < 0;
    if ( v16 > 0 )
      v17 = 1;
    if ( v17 )
    {
      v14 = 0;
      v18 = StringCchPrintfW(
              (wchar_t *)v34,
              260LL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
              v30);
      v12 = v18;
      if ( v18 < 0 )
      {
        v19 = (unsigned int)v18;
        v20 = 315LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (__int64)"internal\\onecoreuapshell\\inc\\lockscreencreativeconfighelpers.h",
          (const char *)v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hkey);
        goto LABEL_39;
      }
      v21 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
      v22 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v34, 0, 9u, v21);
      v12 = v22;
      if ( v22 > 0 )
        v12 = (unsigned __int16)v22 | 0x80070000;
      if ( v12 < 0 )
      {
        v20 = 318LL;
LABEL_37:
        v19 = (unsigned int)v12;
        goto LABEL_38;
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"RotatingLockScreenEnabled", 0x10u, 0LL, &pvData, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 == -2147024894 )
    {
      pvData = v14;
    }
    else if ( v12 < 0 )
    {
      v20 = 330LL;
      goto LABEL_37;
    }
    v32[0] = 4;
    v24 = RegGetValueW(hkey, 0LL, L"RotatingLockScreenOverlayEnabled", 0x10u, 0LL, &v28, v32);
    v12 = v24;
    if ( v24 > 0 )
      v12 = (unsigned __int16)v24 | 0x80070000;
    if ( v12 == -2147024894 )
    {
      v28 = v14;
    }
    else
    {
      if ( v12 < 0 )
      {
        v20 = 343LL;
        goto LABEL_37;
      }
      v14 = v28;
    }
    if ( a2 )
      *a2 = pvData != 0;
    if ( a3 )
      *a3 = v14 != 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hkey);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v30);
  }
  return 0LL;
}
