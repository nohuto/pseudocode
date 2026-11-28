/*
 * XREFs of ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x180203758
 * Callers:
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x180201824 (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180202580 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203D30 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204080 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204390 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204650 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204940 (-SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x180204B10 (-StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 *     ?StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204BD0 (-StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204C64 (-StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartSizeChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204CF8 (-StartSizeChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204D8C (-StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204E20 (-StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801F9EB8 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct StartSettingsTelemetry *StartSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`StartSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`StartSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1803A71D8;
    v1 = &`StartSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803A71D8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct StartSettingsTelemetry *)Context;
}
