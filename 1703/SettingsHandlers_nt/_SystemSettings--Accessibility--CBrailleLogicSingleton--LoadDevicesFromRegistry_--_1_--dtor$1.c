/*
 * XREFs of _SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor$1 @ 0x1800693FC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(a2 + 72));
}
