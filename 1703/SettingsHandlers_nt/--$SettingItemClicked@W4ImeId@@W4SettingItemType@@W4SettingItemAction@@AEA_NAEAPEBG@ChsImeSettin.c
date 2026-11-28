/*
 * XREFs of ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAPEBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAPEBG@Z @ 0x180124310
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180149090 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18013220C (--1Completer@-$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015CAFC (-SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4Set.c)
 */

char __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const * &>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        char *a4,
        _QWORD *a5)
{
  char result; // al
  char v10; // [rsp+20h] [rbp-30h]
  BOOL fPending; // [rsp+30h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+48h] [rbp-8h]

  InitOnceBeginInitialize(&`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v13 = &`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1804102E8;
    qword_1804102E8 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_);
    v14 = 0;
    wil::details::static_lazy<ChsImeSettingsTraceLoggingTelemetry>::Completer::~Completer(&v13);
  }
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context);
  if ( result )
  {
    InitOnceBeginInitialize(&`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v13 = &`ChsImeSettingsTraceLoggingTelemetry::Instance'::`2'::wrapper;
      qword_1804102E8 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      Context = &qword_1804102E8;
      atexit(lambda_87166ede3891e3d04cf6cb6664e5bb8e_::_lambda_invoker_cdecl_);
      v14 = 0;
      wil::details::static_lazy<ChsImeSettingsTraceLoggingTelemetry>::Completer::~Completer(&v13);
    }
    v10 = *a4;
    return ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked_(*a5, *a1, *a2, *a3, v10, *a5);
  }
  return result;
}
