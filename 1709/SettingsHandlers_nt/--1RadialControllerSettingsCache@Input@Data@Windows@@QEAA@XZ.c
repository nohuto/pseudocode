/*
 * XREFs of ??1RadialControllerSettingsCache@Input@Data@Windows@@QEAA@XZ @ 0x1801D2DD8
 * Callers:
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$1 @ 0x1801CFF11 (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9DE4 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettingsCache::~RadialControllerSettingsCache(void **this)
{
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(this);
  operator delete(*this);
}
