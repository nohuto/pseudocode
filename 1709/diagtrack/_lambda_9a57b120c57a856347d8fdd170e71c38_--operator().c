/*
 * XREFs of _lambda_9a57b120c57a856347d8fdd170e71c38_::operator() @ 0x180171B18
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_9a57b120c57a856347d8fdd170e71c38__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180173360 (wistd--_Func_impl_wistd--_Callable_obj__lambda_9a57b120c57a856347d8fdd170e71c38__0__ea_180173360.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180070ECC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180173130 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9a57b120c57a856347d8fdd170e71c38_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rdx
  UINT32 cData; // r10d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v12; // [rsp+98h] [rbp+37h]
  UINT32 v13; // [rsp+A0h] [rbp+3Fh]
  int v14; // [rsp+A4h] [rbp+43h]

  v8 = -2LL;
  v7 = *((_DWORD *)*(&xmmword_18026EB48 + 1) + 46);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(&xmmword_18026EB48 + 1), (__int64)pwsz, v7);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v2 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v2 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v2);
    v12 = &v7;
    v13 = cData;
    v14 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EBC36, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)v10);
  }
  if ( pwsz[2] )
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(*a1, pwsz);
  return std::wstring::_Tidy_deallocate((__int64)pwsz);
}
