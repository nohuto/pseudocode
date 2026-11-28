/*
 * XREFs of _lambda_9dcdef46d912aa18506e50aabaea3eb0_::operator() @ 0x18007CF20
 * Callers:
 *     std::_Func_impl__lambda_9dcdef46d912aa18506e50aabaea3eb0__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned_long_void_____ptr64_unsigned_long_::_Do_call @ 0x18008FED0 (std--_Func_impl__lambda_9dcdef46d912aa18506e50aabaea3eb0__std--allocator_int__bool__ea_18008FED0.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 */

char __fastcall lambda_9dcdef46d912aa18506e50aabaea3eb0_::operator()(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        unsigned int *a5,
        unsigned int a6)
{
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  LPCWSTR pwsz[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-28h] BYREF

  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(pwsz, a4, a5, a6);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
  {
    v8 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
    v9 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v9);
    v10 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v10 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0BF7, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
