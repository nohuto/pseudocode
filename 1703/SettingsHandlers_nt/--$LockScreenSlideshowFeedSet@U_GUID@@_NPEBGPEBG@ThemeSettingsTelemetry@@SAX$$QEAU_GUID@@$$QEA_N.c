/*
 * XREFs of ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180189080
 * Callers:
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18018BB40 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
        __int128 *a1,
        __int64 a2,
        const WCHAR **a3,
        LPCWSTR *a4)
{
  TraceLoggingHProvider *v8; // rax
  __int128 v9; // xmm0
  const WCHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  __int128 v13; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  __int128 *v15; // [rsp+60h] [rbp-68h]
  int v16; // [rsp+68h] [rbp-60h]
  int v17; // [rsp+6Ch] [rbp-5Ch]
  __int64 v18; // [rsp+70h] [rbp-58h]
  int v19; // [rsp+78h] [rbp-50h]
  int v20; // [rsp+7Ch] [rbp-4Ch]
  _BYTE v21[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-38h] BYREF

  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8[1], 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      v9 = *a1;
      v10 = *a3;
      v17 = 0;
      v20 = 0;
      v13 = v9;
      v15 = &v13;
      v16 = 16;
      v18 = a2;
      v19 = 1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *a4);
      LOBYTE(v8) = TlgWrite(v11, &unk_18032E8CD, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
