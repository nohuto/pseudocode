/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$1 @ 0x1800A93D7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((RPC_WSTR *)(a2 + 40));
}
