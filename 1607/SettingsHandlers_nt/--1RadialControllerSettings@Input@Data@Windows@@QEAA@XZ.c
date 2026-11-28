/*
 * XREFs of ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180268100
 * Callers:
 *     ??$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261210 (--$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_sto.c)
 *     _wil::cloud_store::save_with_id_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$1 @ 0x18026131A (_wil--cloud_store--save_with_id_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$1.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267570 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180273E70 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(void **this)
{
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::_Tidy(this + 13);
  operator delete(this[13]);
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)this);
}
