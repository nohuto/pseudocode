/*
 * XREFs of _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::_CDynamicConfig_unsigned_long__::_1_::dtor$5 @ 0x180058B0D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::_CDynamicConfig_unsigned_long__::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(*(_QWORD *)(a2 + 64) + 136LL);
}
