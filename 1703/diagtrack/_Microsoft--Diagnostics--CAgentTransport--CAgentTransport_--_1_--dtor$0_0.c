/*
 * XREFs of _Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor$0_0 @ 0x180103557
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CAgentTransport::CAgentTransport_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>>(*(SOCKET **)(a2 + 40));
}
