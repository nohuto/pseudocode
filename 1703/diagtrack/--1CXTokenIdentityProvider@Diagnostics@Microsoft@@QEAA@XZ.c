/*
 * XREFs of ??1CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3C64
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$6 @ 0x18008D746 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_CTriggerListener_::_1_::dtor$6 @ 0x1800E384F (_Microsoft--Diagnostics--CTriggerListener--_CTriggerListener_--_1_--dtor$6.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

void __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::~CXTokenIdentityProvider(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this)
{
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 13);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 11);
  _Mtx_destroy_in_situ(this);
}
