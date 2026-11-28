/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A6120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800C27D4 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800E6B9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180182F00 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x1801A3464 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A6688 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18027C3F0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  HKEY Value; // rdi
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r9
  unsigned int v5; // ecx
  __int64 v6; // r9
  unsigned int *v7; // r8
  void *v8; // rcx
  int v9; // edx
  unsigned int *v10; // r8
  void *v11; // rcx
  void *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // r14
  const unsigned __int16 *v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+50h] [rbp-28h] BYREF
  HKEY phkResult[4]; // [rsp+58h] [rbp-20h] BYREF
  DWORD v20; // [rsp+B0h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+40h] BYREF
  LPVOID v22; // [rsp+C0h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+50h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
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
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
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
        &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
        &asc_1803AC2D0[479LL - v5],
        this);
  }
  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    v3,
    v4,
    L"LockScreenSlideshow",
    v16,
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
    if ( (int)SHRegAllocData(hKey, 0LL, (const WCHAR *)L"ScreenSaveActive", v6, &pv) >= 0 )
    {
      v8 = pv;
      if ( pv )
      {
        v9 = *(unsigned __int16 *)pv - (unsigned __int16)a0[0];
        if ( !v9 )
          v9 = *((unsigned __int16 *)pv + 1) - (unsigned __int16)a0[1];
        if ( !v9 )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v8);
      }
    }
    *((_BYTE *)this + 945) = SHRegValueExists(hKey, L"SCRNSAVE.EXE", v7);
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, phkResult) )
  {
    if ( SHRegValueExists(phkResult[0], L"SCRNSAVE.EXE", v10) )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult[0]);
  }
  if ( *((_BYTE *)this + 944) && (*((_BYTE *)this + 946) || *((_BYTE *)this + 945)) )
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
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
    v22 = 0LL;
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, LPVOID *))(**((_QWORD **)this + 121) + 96LL))(
           *((_QWORD *)this + 121),
           &v22,
           &pv) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 124);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        v22,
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
    v11 = pv;
    pv = 0LL;
    CoTaskMemFree(v11);
    v12 = v22;
    v22 = 0LL;
    CoTaskMemFree(v12);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *(_DWORD *)Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v17) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_e04f4bcce2263515fb74de28b6797ce0_Traceguids,
      &asc_1803AC2D0[v14],
      this,
      v17);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return 0LL;
}
