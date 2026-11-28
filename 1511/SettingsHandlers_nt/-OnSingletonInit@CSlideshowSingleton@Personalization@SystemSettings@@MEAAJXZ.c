/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x1801778CC (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18017AA38 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180206B98 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 *     SHRegSetBOOLW @ 0x180216780 (SHRegSetBOOLW.c)
 *     SHRegValueExistsW @ 0x1802168AC (SHRegValueExistsW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  HKEY Value; // rsi
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r9
  unsigned int v5; // ecx
  void *v6; // rcx
  int v7; // edx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r15
  const unsigned __int16 *v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+28h] [rbp-48h]
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  HKEY phkResult[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD v17; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF
  LPVOID v19; // [rsp+C0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+58h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  phkResult[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_ef4bcf4959ff4623e2e10cb7ad86ed7e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_ef4bcf4959ff4623e2e10cb7ad86ed7e_Traceguids,
        &asc_18031CEB0[479LL - v5],
        this);
  }
  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    v3,
    v4,
    L"LockScreenSlideshow",
    v13,
    L"Microsoft\\Windows\\LockScreenSlideshow",
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    0xAu);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
          0,
          0x20019u,
          &hKey) )
  {
    pv = 0LL;
    if ( (int)SHRegAllocDataW(hKey, 0LL, L"ScreenSaveActive") >= 0 )
    {
      v6 = pv;
      if ( pv )
      {
        v7 = *(unsigned __int16 *)pv - (unsigned __int16)a0[0];
        if ( !v7 )
          v7 = *((unsigned __int16 *)pv + 1) - (unsigned __int16)a0[1];
        if ( !v7 )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v6);
      }
    }
    *((_BYTE *)this + 945) = (unsigned int)SHRegValueExistsW(hKey, L"SCRNSAVE.EXE") != 0;
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, phkResult) )
  {
    if ( (unsigned int)SHRegValueExistsW(phkResult[0], L"SCRNSAVE.EXE") )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult[0]);
  }
  if ( *((_BYTE *)this + 944) && (*((_BYTE *)this + 946) || *((_BYTE *)this + 945)) )
    SHRegSetBOOLW(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen", L"SlideshowEnabled", 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 122);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow,
    this,
    (char *)this + 976);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 123);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL,
    this,
    (char *)this + 984);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 126);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
    1LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
    this,
    (char *)this + 1008);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(this) >= 0 )
  {
    v19 = 0LL;
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, LPVOID *))(**((_QWORD **)this + 121) + 96LL))(
           *((_QWORD *)this + 121),
           &v19,
           &pv) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 124);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        v19,
        4LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList,
        this,
        (char *)this + 992);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 125);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        pv,
        0LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed,
        this,
        (char *)this + 1000);
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
    v9 = v19;
    v19 = 0LL;
    CoTaskMemFree(v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v14) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_ef4bcf4959ff4623e2e10cb7ad86ed7e_Traceguids,
      &asc_18031CEB0[v11],
      this,
      v14);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return 0LL;
}
