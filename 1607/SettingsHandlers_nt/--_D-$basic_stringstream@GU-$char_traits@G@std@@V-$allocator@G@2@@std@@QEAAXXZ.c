/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180269A9C
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x18026A638 (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x18026B18C (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x18026B409 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x18026B421 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById_::_1_::dtor$0 @ 0x18026BB7B (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetConfigById_--_1_--dtor$.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180267060 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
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
