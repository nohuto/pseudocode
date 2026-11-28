/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18002475C
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180024180 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1800248C4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180024A34 (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetManifestedOrientationPreference(
        const wchar_t *pszAppId,
        ORIENTATION_PREFERENCE *pOrientationPreference)
{
  signed int StateHandle; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  CAutoHandle<HKEY__ *> shAppKey; // [rsp+30h] [rbp-30h] BYREF
  void *hState; // [rsp+38h] [rbp-28h] BYREF
  CAutoHandle<HKEY__ *> shSplashScreenKey; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+48h] [rbp-18h] BYREF
  unsigned int cbData; // [rsp+88h] [rbp+28h] BYREF
  unsigned int dwType; // [rsp+90h] [rbp+30h] BYREF
  ORIENTATION_PREFERENCE pref; // [rsp+98h] [rbp+38h] BYREF

  *pOrientationPreference = ORIENTATION_PREFERENCE_NONE;
  memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  spszPackageFamilyName._cchStringData = -1LL;
  spszPackageFamilyName._cchStringDataCapacity = -1LL;
  StateHandle = ParseAppUserModelId(pszAppId, &spszPackageFamilyName._pszStringData, 0LL);
  if ( StateHandle >= 0 )
  {
    hState = 0LL;
    StateHandle = CallerIdentity::GetStateHandle(spszPackageFamilyName._pszStringData, &hState);
    if ( StateHandle >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shSplashScreenKey);
      StateHandle = CallerIdentity::GetStateRegKey(hState, L"SplashScreen", 0x20019u, &shSplashScreenKey._obj);
      if ( StateHandle >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shAppKey);
        v5 = RegOpenKeyExW(shSplashScreenKey._obj, pszAppId, 0, 0x20019u, &shAppKey._obj);
        StateHandle = v5;
        if ( v5 > 0 )
          StateHandle = (unsigned __int16)v5 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          cbData = 4;
          v6 = RegQueryValueExW(shAppKey._obj, L"Orientation", 0LL, &dwType, (LPBYTE)&pref, &cbData);
          StateHandle = v6;
          if ( v6 > 0 )
            StateHandle = (unsigned __int16)v6 | 0x80070000;
          if ( StateHandle >= 0 )
          {
            if ( dwType == 4 )
            {
              StateHandle = 0;
              *pOrientationPreference = pref;
            }
            else
            {
              StateHandle = -2147467259;
            }
          }
        }
        CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shAppKey);
      }
      CloseState(hState);
      CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shSplashScreenKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  return (unsigned int)StateHandle;
}
