/*
 * XREFs of ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801857DC
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180186230 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV-$basic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18007C6C0 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?GetAccountId@WebAccountUserIdentity@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUIWebAccount2@Credentials@Security@Windows@@@Z @ 0x180185960 (-GetAccountId@WebAccountUserIdentity@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185A64 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t@UIWebAccou.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180185D80 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAV-$com_ptr_t@UIWebAcc.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180186484 (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountById(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _BYTE *a4)
{
  char v8; // si
  __int64 *AccountId; // rax
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  char v12; // r14
  __int64 v13; // rcx
  __int64 *v14; // rax
  unsigned __int16 *v15; // r8
  __int64 v16; // rcx
  char v17; // r14
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+30h] [rbp-30h]
  _BYTE v23[32]; // [rsp+38h] [rbp-28h] BYREF

  v22 = -2LL;
  v8 = 0;
  v21 = 0;
  v20 = 0LL;
  if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(a1, &v20) < 0 )
    goto LABEL_8;
  AccountId = (__int64 *)Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountId(v23);
  v8 = 1;
  v10 = (unsigned __int16 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v10 = *(unsigned __int16 **)a3;
  v11 = (__int64)AccountId;
  if ( (unsigned __int64)AccountId[3] >= 8 )
    v11 = *AccountId;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, AccountId[2], v10, *(_QWORD *)(a3 + 16)) )
    v12 = 1;
  else
LABEL_8:
    v12 = 0;
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( v12 )
  {
    *a4 = 1;
    v13 = v20;
    v20 = 0LL;
    *a2 = v13;
  }
  else
  {
    if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(a1, &v20) < 0 )
      goto LABEL_20;
    v14 = (__int64 *)Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountId(v23);
    v8 |= 4u;
    v15 = (unsigned __int16 *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v15 = *(unsigned __int16 **)a3;
    v16 = (__int64)v14;
    if ( (unsigned __int64)v14[3] >= 8 )
      v16 = *v14;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v16, v14[2], v15, *(_QWORD *)(a3 + 16)) )
      v17 = 1;
    else
LABEL_20:
      v17 = 0;
    if ( (v8 & 4) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v17 )
    {
      *a4 = 1;
    }
    else
    {
      if ( (int)Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount(a1, a3, &v20) < 0 )
      {
        *a2 = 0LL;
        goto LABEL_29;
      }
      *a4 = 0;
    }
    v18 = v20;
    v20 = 0LL;
    *a2 = v18;
  }
LABEL_29:
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(&v20);
  return a2;
}
