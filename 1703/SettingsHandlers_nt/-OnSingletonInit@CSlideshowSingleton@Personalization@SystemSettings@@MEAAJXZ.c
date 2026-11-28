/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C2C9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801751A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180199168 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18019BD68 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019BE2C (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180221D00 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r9
  unsigned int *v6; // r8
  void *v7; // rcx
  int v8; // edx
  unsigned int *v9; // r8
  void *v10; // rcx
  void *v11; // rcx
  const unsigned __int16 *v13; // [rsp+28h] [rbp-38h]
  LPVOID pv; // [rsp+90h] [rbp+30h] BYREF
  LPVOID v15; // [rsp+98h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp+48h] BYREF

  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    (void **)this + 22,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    a3,
    a4,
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
    if ( (int)SHRegAllocData(hKey, 0LL, (const WCHAR *)L"ScreenSaveActive", v5, &pv) >= 0 )
    {
      v7 = pv;
      if ( pv )
      {
        v8 = *(unsigned __int16 *)pv - a0[0];
        if ( !v8 )
          v8 = *((unsigned __int16 *)pv + 1) - a0[1];
        if ( !v8 )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v7);
      }
    }
    *((_BYTE *)this + 945) = (unsigned int)SHRegValueExists(hKey, L"SCRNSAVE.EXE", v6) != 0;
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
  {
    if ( (unsigned int)SHRegValueExists(phkResult, L"SCRNSAVE.EXE", v9) )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult);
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
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_AssetBroker,
    this,
    (char *)this + 1008);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(this) >= 0 )
  {
    v15 = 0LL;
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, LPVOID *))(**((_QWORD **)this + 121) + 96LL))(
           *((_QWORD *)this + 121),
           &v15,
           &pv) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 124);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        v15,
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
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    v11 = v15;
    v15 = 0LL;
    CoTaskMemFree(v11);
  }
  return 0LL;
}
