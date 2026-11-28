/*
 * XREFs of _EdpHelpers::GetEnterpriseIdForWindow_::_1_::dtor$1 @ 0x1802BE91B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpHelpers::GetEnterpriseIdForWindow_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>((_QWORD *)(a2 + 120));
}
