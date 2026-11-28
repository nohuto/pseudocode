/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180055440
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$4 @ 0x180044E55 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$4.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$7 @ 0x180044E8E (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$7.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$10 @ 0x180044EE3 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$10.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues_::_1_::dtor$2 @ 0x1801938F7 (_SystemSettings--PenSettings--DevicesPenSetActionModifierBase--GetPossibleValues_--_1_--dtor$2.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionModifierBase::SetValue_::_1_::dtor$2 @ 0x180195535 (_SystemSettings--PenSettings--DevicesPenSetActionModifierBase--SetValue_--_1_--dtor$2.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps_::_1_::dtor$1 @ 0x1801964B3 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetModernApps_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180067DB8 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

void __fastcall std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>(void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(a1);
  operator delete(*a1);
}
