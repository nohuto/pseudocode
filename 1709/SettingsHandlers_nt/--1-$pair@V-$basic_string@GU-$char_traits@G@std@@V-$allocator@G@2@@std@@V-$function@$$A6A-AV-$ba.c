/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@2@@std@@QEAA@XZ @ 0x1800EC0B4
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::function_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______cdecl(_SYSTEMTIME_____ptr64)__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::function_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______cdecl(_SYSTEMTIME_____ptr64)_______::operator[]_::_1_::dtor$1 @ 0x1800F0791 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800F0791.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

__int64 __fastcall std::pair<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>>::~pair<std::wstring,std::function<std::wstring (_SYSTEMTIME *)>>(
        void **a1,
        __int64 a2)
{
  __int64 v3; // rdx

  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 4),
    a2);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 4),
    v3);
  return std::wstring::_Tidy(a1, 1, 0LL);
}
