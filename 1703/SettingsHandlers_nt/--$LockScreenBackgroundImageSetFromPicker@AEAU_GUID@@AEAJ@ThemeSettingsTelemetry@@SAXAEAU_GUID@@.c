/*
 * XREFs of ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x1801D30A0
 * Callers:
 *     ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D94D0 (-_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFi.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(
        __int128 *a1,
        __int64 a2)
{
  LPVOID v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  __int128 v7; // xmm0
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  __int128 *v11; // [rsp+60h] [rbp-48h]
  int v12; // [rsp+68h] [rbp-40h]
  int v13; // [rsp+6Ch] [rbp-3Ch]
  __int64 v14; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]

  v4 = wil::details::static_lazy<ThemeSettingsLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v7 = *a1;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v11 = &v9;
      v12 = 16;
      v14 = a2;
      v15 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_180331662, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
