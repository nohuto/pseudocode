/*
 * XREFs of ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1801859EC
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180186230 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV-$basic.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185A64 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t@UIWebAccou.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185D80 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t@UIWebAcc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(a1, &v6) >= 0
    || (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(a1, &v6) >= 0 )
  {
    v4 = v6;
    v6 = 0LL;
    *a2 = v4;
  }
  else
  {
    *a2 = 0LL;
  }
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v6);
  return a2;
}
