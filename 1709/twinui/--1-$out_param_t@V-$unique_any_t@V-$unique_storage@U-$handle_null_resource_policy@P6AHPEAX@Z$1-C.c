/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801DC64C
 * Callers:
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$7 @ 0x1801DCC83 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$7.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$1 @ 0x18024CBA7 (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *this)
{
  if ( this->replace )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this->wrapper,
      this->pRaw);
}
