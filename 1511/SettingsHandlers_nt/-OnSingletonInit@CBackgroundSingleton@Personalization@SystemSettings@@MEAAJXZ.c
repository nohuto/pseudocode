/*
 * XREFs of ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180174ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801746F0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x1801778CC (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180206B98 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int *Value; // rdi
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r9
  unsigned int v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  SystemSettings::Personalization::CBackgroundSingleton *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  const unsigned __int16 *v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  DWORD v16; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+98h] [rbp+10h] BYREF
  int *v18; // [rsp+A0h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_6902bfa1c4ac6c34540f2ab043d66747_Traceguids,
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
        &WPP_6902bfa1c4ac6c34540f2ab043d66747_Traceguids,
        &asc_18031C6F0[479LL - v5],
        this);
  }
  v6 = SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
         (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176),
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         v3,
         v4,
         L"BackgroundSlideshow",
         v13,
         L"Microsoft\\Windows\\BackgroundSlideshow",
         L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background",
         1u);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 58LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 120);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Control Panel\\Desktop",
    0LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper,
    this,
    (char *)this + 960);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
    1LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
    this,
    (char *)this + 968);
  v6 = SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 76LL;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v14) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_6902bfa1c4ac6c34540f2ab043d66747_Traceguids,
      &asc_18031C6F0[v11],
      this,
      v14);
  }
  v7 = 0;
LABEL_22:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v7;
}
