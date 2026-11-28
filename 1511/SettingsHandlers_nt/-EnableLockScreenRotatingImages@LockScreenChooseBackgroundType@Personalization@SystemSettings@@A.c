/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18016097C
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801608A0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x180160608 (-CUserInfo_RevokeAllAppsWritePermission@@YAJXZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x18016119C (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     SHRegSetBOOLW @ 0x180216780 (SHRegSetBOOLW.c)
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
  int v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+64h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ppv = (__int64 *)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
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
      v6 = 298LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreen.cpp",
        (const char *)(unsigned int)Instance);
      return v5;
    }
  }
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, a2);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 299LL;
    goto LABEL_4;
  }
  if ( a2 )
  {
    SHRegSetBOOLW(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen", L"SlideshowEnabled", 0LL);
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
      TlgWrite(v9, &unk_1802BD217, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
