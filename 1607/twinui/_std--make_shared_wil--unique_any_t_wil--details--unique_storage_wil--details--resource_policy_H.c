/*
 * XREFs of _std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t______wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________::_1_::dtor$1 @ 0x1803BB4A6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18026D330 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t______wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 64));
  }
}
