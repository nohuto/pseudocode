/*
 * XREFs of ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A3E58
 * Callers:
 *     _std::make_unique_Microsoft::Diagnostics::RunExeWithArgsActionDef_bool_&___ptr64_void__::_1_::dtor$4 @ 0x1800E6BC4 (_std--make_unique_Microsoft--Diagnostics--RunExeWithArgsActionDef_bool_-___ptr64_vo_ea_1800E6BC4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(
        Microsoft::Diagnostics::RunExeHelperDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 32);
}
