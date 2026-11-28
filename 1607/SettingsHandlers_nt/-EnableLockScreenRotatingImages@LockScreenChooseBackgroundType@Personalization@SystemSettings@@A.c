/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801905AC
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801904D0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800E6B9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x1801901E8 (-CUserInfo_RevokeAllAppsWritePermission@@YAJXZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  int v10; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-18h]
  int v14; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppv = (__int64 *)((char *)this + 264);
  if ( !*((_QWORD *)this + 33) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_LockScreenStore,
                 0LL,
                 1u,
                 &GUID_fb37854f_513a_4ca8_9a06_4adab5968a23,
                 (LPVOID *)ppv);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 306LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
        (const char *)(unsigned int)Instance);
      return v5;
    }
  }
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, a2);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 307LL;
    goto LABEL_4;
  }
  if ( a2 )
  {
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
    SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
    CUserInfo_RevokeAllAppsWritePermission();
  }
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( TlgKeywordOn(v8, 0x200000000000uLL) )
    {
      v14 = 0;
      v12 = &v10;
      v10 = a2;
      v13 = 4;
      TlgWrite(v9, &unk_180379A73, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
