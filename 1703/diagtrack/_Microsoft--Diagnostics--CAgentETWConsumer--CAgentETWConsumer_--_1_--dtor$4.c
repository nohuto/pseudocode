/*
 * XREFs of _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$4 @ 0x18015994C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>>((TRACEHANDLE *)(*(_QWORD *)(a2 + 64) + 72LL));
}
