/*
 * XREFs of ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180279F1C
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x18026B18C (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 * Callees:
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180279E54 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        __int64 a1,
        __int64 a2)
{
  std::basic_stringbuf<unsigned short>::str(a1 + 24, a2);
  return a2;
}
