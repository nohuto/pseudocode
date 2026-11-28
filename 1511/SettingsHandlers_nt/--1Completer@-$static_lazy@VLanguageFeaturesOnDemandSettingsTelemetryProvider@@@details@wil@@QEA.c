/*
 * XREFs of ??1Completer@?$static_lazy@VLanguageFeaturesOnDemandSettingsTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180127300
 * Callers:
 *     ??$?0$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180125B8C (--$-0$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U-$in.c)
 *     ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV01@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1801461E8 (--$-0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV01@@SettingsInstallati.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x1801280D8 (-Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<LanguageFeaturesOnDemandSettingsTelemetryProvider>::Completer::~Completer(
        __int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)LanguageFeaturesOnDemandSettings::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
