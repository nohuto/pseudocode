/*
 * XREFs of _lambda_868e1bd2eb692c0fdd771f46aa201ed2_::operator() @ 0x1800E9BB0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_868e1bd2eb692c0fdd771f46aa201ed2__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800EB860 (wistd--_Func_impl_wistd--_Callable_obj__lambda_868e1bd2eb692c0fdd771f46aa201ed2__0__ea_1800EB860.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB4D8 (-UpdatePersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_868e1bd2eb692c0fdd771f46aa201ed2_::operator()(_Mtx_t *a1)
{
  const WCHAR *v2; // rdx
  UINT32 cData; // r10d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+38h] [rbp-39h] BYREF
  __int64 v7; // [rsp+40h] [rbp-31h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v10[16]; // [rsp+88h] [rbp+17h] BYREF
  int *v11; // [rsp+98h] [rbp+27h]
  UINT32 v12; // [rsp+A0h] [rbp+2Fh]
  int v13; // [rsp+A4h] [rbp+33h]

  v7 = -2LL;
  Microsoft::Diagnostics::CUserManager::GetUserSidForSession(*a1, pwsz, *((_DWORD *)*a1 + 46));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v2 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v2 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v2);
    v6 = *((_DWORD *)*a1 + 46);
    v11 = &v6;
    v12 = cData;
    v13 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9BC2, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( pwsz[2] )
    Microsoft::Diagnostics::CUserManager::UpdatePersonalizationPolicyForUser(*a1, pwsz);
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
}
