/*
 * XREFs of ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18017E52C
 * Callers:
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017EFE0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18016AA0C (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x18017EE84 (-RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        float *a8,
        float *a9)
{
  BOOL fPending; // [rsp+50h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v15; // [rsp+60h] [rbp-10h] BYREF
  int v16; // [rsp+68h] [rbp-8h]

  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v15 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18040F9B0;
    qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v16 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v15);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v15 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
      qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      Context = &qword_18040F9B0;
      atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
      v16 = 0;
      wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v15);
    }
    ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
      (ThemeSettingsTelemetry *)*a5,
      *a1,
      a2,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
