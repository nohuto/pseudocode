/*
 * XREFs of _SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor$2 @ 0x180203D21
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void NgcFreeEnumState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void NgcFreeEnumState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((_QWORD *)(a2 + 72));
}
