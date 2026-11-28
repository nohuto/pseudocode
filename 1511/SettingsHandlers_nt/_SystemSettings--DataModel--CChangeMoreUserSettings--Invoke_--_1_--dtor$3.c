/*
 * XREFs of _SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor$3 @ 0x1801DDE57
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(a2 + 80));
}
