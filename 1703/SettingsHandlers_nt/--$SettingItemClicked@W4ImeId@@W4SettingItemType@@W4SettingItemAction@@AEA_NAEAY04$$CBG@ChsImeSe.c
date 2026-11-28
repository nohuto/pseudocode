/*
 * XREFs of ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAY04$$CBG@Z @ 0x180124424
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801489E0 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180155CE0 (-SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156C10 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158B90 (-SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159C60 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18013220C (--1Completer@-$static_lazy@VChsImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015CAFC (-SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4Set.c)
 */

char __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const (&)[5]>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        char *a4,
        BOOL fPending)
{
  char result; // al
  __int64 v10; // rcx
  char v11; // [rsp+20h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+40h] [rbp-10h]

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
    v11 = *a4;
    return ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked_(v10, *a1, *a2, *a3, v11, &stru_180359EA0);
  }
  return result;
}
