/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x1802C3E98
 * Callers:
 *     _bond::mapped_at_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________::_1_::dtor$1 @ 0x1802BE912 (_bond--mapped_at_std--basic_string_unsigned_short_std--char_traits_unsigned_short___ea_1802BE912.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x180017D94 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

void __fastcall std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>::~pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>(
        std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *this)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&this->second);
  std::wstring::_Tidy((std::wstring *)&this->first, 1, 0LL);
}
