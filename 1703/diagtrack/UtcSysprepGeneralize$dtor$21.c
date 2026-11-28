/*
 * XREFs of UtcSysprepGeneralize$dtor$21 @ 0x1800D0AF6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall UtcSysprepGeneralize_dtor_21(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>((HKEY *)(a2 + 56));
}
