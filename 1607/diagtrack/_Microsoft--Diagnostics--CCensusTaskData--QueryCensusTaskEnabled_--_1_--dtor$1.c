/*
 * XREFs of _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$1 @ 0x180055D76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
