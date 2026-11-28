/*
 * XREFs of ??$query@UIWebAccount2@Credentials@Security@Windows@@@?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x18006FB68
 * Callers:
 *     ?GetAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003C490 (-GetAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UIWebAccount@Cred.c)
 *     ?GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x18003CB24 (-GetCid@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UIWebAccount@Creden.c)
 *     ?GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x18003CC0C (-GetMsaId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UIWebAccount@Cred.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::query<Windows::Security::Credentials::IWebAccount2>(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_7b56d6f8_990b_4eb5_94a7_5621f3a8b824, a2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      5578LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return a2;
}
