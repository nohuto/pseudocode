/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801C094C
 * Callers:
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton_::_1_::dtor$2 @ 0x1801C08FB (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--EnumerateModernAppsSing_ea_1801C08FB.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton_::_1_::dtor$1 @ 0x1801C0907 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--EnumerateModernAppsSing_ea_1801C0907.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps_::_1_::dtor$2 @ 0x1801C17A6 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetModernApps_--_1_--dtor$2.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps_::_1_::dtor$1 @ 0x1801C17B2 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetModernApps_--_1_--dtor$1.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues_::_1_::dtor$4 @ 0x1801C20C7 (_SystemSettings--PenSettings--DevicesPenSetActionModifierBase--GetPossibleValues_--_1_--dtor$4.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionModifierBase::SetValue_::_1_::dtor$4 @ 0x1801C4732 (_SystemSettings--PenSettings--DevicesPenSetActionModifierBase--SetValue_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801C4B4C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Tidy(a1);
  operator delete(*a1);
}
