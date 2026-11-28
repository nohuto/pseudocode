/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18005797C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18005797C.c)
 *     _anonymous_namespace_::DriverInstaller::GetDriverPath @ 0x180081B70 (_anonymous_namespace_--DriverInstaller--GetDriverPath.c)
 *     _anonymous_namespace_::DriverInstaller::GetPnpUtilPath @ 0x180081CDC (_anonymous_namespace_--DriverInstaller--GetPnpUtilPath.c)
 *     _anonymous_namespace_::DriverInstaller::MakeShellExecuteParameters @ 0x180082434 (_anonymous_namespace_--DriverInstaller--MakeShellExecuteParameters.c)
 *     ?get_month_string@chinese_calendar@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUchinese_date@2@@Z @ 0x180161D00 (-get_month_string@chinese_calendar@CHX_MTF_DS@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180167144 (-GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEB.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801960EC (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180196370 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18021E724 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18006FE0C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

__int64 __fastcall std::wstring::append(_QWORD *a1, char *a2)
{
  unsigned __int64 v4; // rax

  v4 = std::char_traits<unsigned short>::length(a2);
  return std::wstring::append(a1, a2, v4);
}
