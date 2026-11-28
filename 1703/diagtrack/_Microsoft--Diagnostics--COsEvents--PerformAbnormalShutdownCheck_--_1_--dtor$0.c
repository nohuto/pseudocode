/*
 * XREFs of _Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$0 @ 0x180093B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(a2 + 72);
}
