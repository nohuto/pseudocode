/*
 * XREFs of ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18015F840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_4aeef1e809659471406d39c58d5b0401_@@@Z @ 0x1800DCF48 (--$_Notify@V_lambda_4aeef1e809659471406d39c58d5b0401_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18014EFE4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x18015ED90 (--$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18015FA70 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::SetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        HSTRING string)
{
  const WCHAR *StringRawBuffer; // rsi
  HRESULT v5; // r14d
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rdi
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  void *ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v13[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR StringValue[264]; // [rsp+78h] [rbp-90h] BYREF

  v13[1] = (_BYTE *)-2LL;
  LOBYTE(v9) = 1;
  v13[0] = &v9;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_4aeef1e809659471406d39c58d5b0401_>(
    (RTL_SRWLOCK *)&g_LockScreenBackgroundUpdatingSingleton,
    v13);
  ppv = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6)
    && (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\screen", StringValue, 260LL) )
  {
    LOBYTE(v9) = FindStringOrdinal(0x100000u, StringRawBuffer, -1, StringValue, -1, 1) == 0;
    (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, &v14);
    v13[0] = (_BYTE *)((unsigned __int64)(StringRawBuffer + 2) & -(__int64)((_BYTE)v9 != 0));
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
      &v14,
      (__int64)&v9,
      (const WCHAR **)v13);
  }
  v10 = 0LL;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v10);
    if ( v5 >= 0 && !*((_QWORD *)this + 37) )
      v5 = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  }
  v12 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v10, &v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
