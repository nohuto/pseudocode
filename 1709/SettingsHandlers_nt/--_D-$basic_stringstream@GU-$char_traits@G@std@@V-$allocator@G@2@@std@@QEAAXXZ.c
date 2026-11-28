/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800F0B64
 * Callers:
 *     _ChsImeSettingsTraceLoggingTelemetry::GetSerializedAction_::_1_::dtor$0 @ 0x180103F62 (_ChsImeSettingsTraceLoggingTelemetry--GetSerializedAction_--_1_--dtor$0.c)
 *     _ChsImeSettingsTraceLoggingTelemetry::ToString_::_1_::dtor$1 @ 0x180117B20 (_ChsImeSettingsTraceLoggingTelemetry--ToString_--_1_--dtor$1.c)
 *     _ChsImeSettingsTraceLoggingTelemetry::ToString_::_1_::dtor$1_0 @ 0x180117BF0 (_ChsImeSettingsTraceLoggingTelemetry--ToString_--_1_--dtor$1_0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary_::_1_::dtor$3 @ 0x1801C0BDC (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--In_ea_1801C0BDC.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x1801D519A (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x1801D51A6 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig_::_1_::dtor$0 @ 0x1801D5802 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetGlobalConfig_--_1_--dto.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x1801DC535 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSu_ea_1801DC535.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800EBFCC (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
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
