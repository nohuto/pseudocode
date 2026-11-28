/*
 * XREFs of _Concurrency::details::_MakeTToUnitFunc_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x18025C3CF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

__int64 __fastcall Concurrency::details::_MakeTToUnitFunc_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(*(_QWORD *)(a2 + 56));
  }
  return result;
}
