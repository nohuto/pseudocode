/*
 * XREFs of _std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t__________ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t__________ptr64_std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long_(__cdecl_)(HSTRING_______ptr64)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________::_1_::catch$0 @ 0x18005425B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t__________ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t__________ptr64_std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_______ptr64_long____cdecl___HSTRING_______ptr64___WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_______ptr64_0_std::nullptr_t________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 88); i != *(HSTRING **)(a2 + 80); ++i )
  {
    if ( *i )
      WindowsDeleteString(*i);
  }
  throw;
}
