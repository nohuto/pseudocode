/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180214464
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$6 @ 0x18001AC5D (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--_RadialContro_ea_18001AC5D.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$8 @ 0x180213DE0 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213DE0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$6 @ 0x180213DEC (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180213DEC.c)
 *     _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::dtor$2 @ 0x180220716 (_SystemSettings--RadialControllerSettings--ApplicationHelpers--GetDesktopApps_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::dtor$0 @ 0x180220722 (_SystemSettings--RadialControllerSettings--ApplicationHelpers--GetDesktopApps_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18021C6F0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::clear(a1);
  operator delete(*a1);
}
