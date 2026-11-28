/*
 * XREFs of ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04
 * Callers:
 *     ?GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017242C (-GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172AE0 (-GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801738B0 (-SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UILockScreenPrivate@@@?$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015ED3C (--$As@UILockScreenPrivate@@@-$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Micros.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces(
        SystemSettings::Personalization::WelcomeScreenBackground *this)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  ppv = (__int64 *)((char *)this + 232);
  if ( *((_QWORD *)this + 29) )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_LockScreenStore,
               0LL,
               1u,
               &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
               (LPVOID *)ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v6 = Microsoft::WRL::ComPtr<Windows::System::UserProfile::ILockScreenStatics>::As<ILockScreenPrivate>(
           ppv,
           (__int64 *)this + 30);
    v5 = v6;
    if ( v6 < 0 )
    {
      v9 = 3;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v9,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v6,
        "hr = _spLockScreenStatics.As(&_spLockScreenPrivate)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(390) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces",
        (char *)MultiByteStr);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x186,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v5,
        (int)MultiByteStr,
        v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    }
  }
  else
  {
    v9 = 3;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v9,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)Instance,
      "hr = CoCreateInstance(CLSID_LockScreenStore, nullptr, CLSCTX_INPROC_SERVER, __uuidof(**(&_spLockScreenStatics)), I"
      "ID_PPV_ARGS_Helper(&_spLockScreenStatics))",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(387) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces",
      (char *)MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x183,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v5,
      (int)MultiByteStr,
      v7);
  }
  return v5;
}
