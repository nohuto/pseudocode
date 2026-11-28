/*
 * XREFs of ??1CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1C94
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E23E0 (-_Destroy@-$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CDualPropertyFilter::~CDualPropertyFilter(
        Microsoft::Diagnostics::CDualPropertyFilter *this)
{
  std::wstring::_Tidy((_QWORD *)this + 39, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 34, 1, 0LL);
  std::vector<PropertyKey>::_Tidy((char *)this + 248);
  std::wstring::_Tidy((_QWORD *)this + 26, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 21, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 16, 1, 0LL);
  std::vector<PropertyKey>::_Tidy((char *)this + 104);
  std::wstring::_Tidy((_QWORD *)this + 8, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter(this);
}
