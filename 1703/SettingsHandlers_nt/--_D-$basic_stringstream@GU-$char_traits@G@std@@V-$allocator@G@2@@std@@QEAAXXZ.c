/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180133254
 * Callers:
 *     _ChsImeSettingsTraceLoggingTelemetry::GetSerializedAction_::_1_::dtor$0 @ 0x1801470B7 (_ChsImeSettingsTraceLoggingTelemetry--GetSerializedAction_--_1_--dtor$0.c)
 *     _ChsImeSettingsTraceLoggingTelemetry::ToString_::_1_::dtor$1 @ 0x18015CF8D (_ChsImeSettingsTraceLoggingTelemetry--ToString_--_1_--dtor$1.c)
 *     _ChsImeSettingsTraceLoggingTelemetry::ToString_::_1_::dtor$1_0 @ 0x18015D065 (_ChsImeSettingsTraceLoggingTelemetry--ToString_--_1_--dtor$1_0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary_::_1_::dtor$3 @ 0x1801ECF9B (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--In_ea_1801ECF9B.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x18021760E (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x180217626 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig_::_1_::dtor$0 @ 0x180217CBC (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetGlobalConfig_--_1_--dto.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x18021F017 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSu_ea_18021F017.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18012DEF8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
