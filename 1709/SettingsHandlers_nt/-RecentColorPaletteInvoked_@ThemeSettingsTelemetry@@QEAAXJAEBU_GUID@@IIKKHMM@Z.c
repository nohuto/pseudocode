/*
 * XREFs of ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180155214
 * Callers:
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18015492C (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x18014ABF8 (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
        ThemeSettingsTelemetry *this,
        int a2,
        const struct _GUID *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        char a8,
        float a9,
        float a10)
{
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v14; // [rsp+38h] [rbp-A9h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-A5h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-9Dh] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-99h] BYREF
  int *v19; // [rsp+68h] [rbp-79h]
  __int64 v20; // [rsp+70h] [rbp-71h]
  const struct _GUID *v21; // [rsp+78h] [rbp-69h]
  __int64 v22; // [rsp+80h] [rbp-61h]
  int *v23; // [rsp+88h] [rbp-59h]
  __int64 v24; // [rsp+90h] [rbp-51h]
  unsigned int *v25; // [rsp+98h] [rbp-49h]
  __int64 v26; // [rsp+A0h] [rbp-41h]
  unsigned int *v27; // [rsp+A8h] [rbp-39h]
  __int64 v28; // [rsp+B0h] [rbp-31h]
  unsigned int *v29; // [rsp+B8h] [rbp-29h]
  __int64 v30; // [rsp+C0h] [rbp-21h]
  char *v31; // [rsp+C8h] [rbp-19h]
  __int64 v32; // [rsp+D0h] [rbp-11h]
  float *v33; // [rsp+D8h] [rbp-9h]
  __int64 v34; // [rsp+E0h] [rbp-1h]
  float *v35; // [rsp+E8h] [rbp+7h]
  __int64 v36; // [rsp+F0h] [rbp+Fh]
  int v37; // [rsp+120h] [rbp+3Fh] BYREF

  v37 = a2;
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                                     (__int64)this,
                                                     (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_)
                                       + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    if ( TlgKeywordOn(v12, 0x400000000000uLL) )
    {
      v20 = 4LL;
      v19 = &v37;
      v23 = &v14;
      v15 = a5;
      v25 = &v15;
      v16 = a6;
      v27 = &v16;
      v17 = a7;
      v29 = &v17;
      v31 = &a8;
      v33 = &a9;
      v35 = &a10;
      v21 = a3;
      v22 = 16LL;
      v14 = a4;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 4LL;
      TlgWrite(v13, &unk_1802FAC85, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
