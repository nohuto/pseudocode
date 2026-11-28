/*
 * XREFs of _lambda_5f21b874d950d956464a546702dfe24c_::operator() @ 0x180063E4C
 * Callers:
 *     std::_Func_impl__lambda_5f21b874d950d956464a546702dfe24c__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned_long_void_____ptr64_unsigned_long_::_Do_call @ 0x18006AB90 (std--_Func_impl__lambda_5f21b874d950d956464a546702dfe24c__std--allocator_int__bool__ea_18006AB90.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 */

char __fastcall lambda_5f21b874d950d956464a546702dfe24c_::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  const WCHAR *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  LPCWSTR pwsz[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+90h] [rbp-28h] BYREF

  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(pwsz);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
  {
    v5 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    v6 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
    v7 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v7 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v7);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF778, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
