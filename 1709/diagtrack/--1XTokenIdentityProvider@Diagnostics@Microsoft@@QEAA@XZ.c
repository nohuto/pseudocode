/*
 * XREFs of ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063B7C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::_TriggerListener_::_1_::dtor$6 @ 0x180063745 (_Microsoft--Diagnostics--TriggerListener--_TriggerListener_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$6 @ 0x18013067C (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$6.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 */

void __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((char *)this + 104);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((char *)this + 88);
  _Mtx_destroy_in_situ(this);
}
