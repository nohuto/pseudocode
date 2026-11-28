/*
 * XREFs of _lambda_dd0500d5b4bd366ad90cfc8e57f6f710_::operator() @ 0x18009F634
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_dd0500d5b4bd366ad90cfc8e57f6f710_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV43@KPEAXK@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0$$QEAK$$QEAPEAX1@Z @ 0x1800A7A30 (-_Do_call@-$_Func_impl@V_lambda_dd0500d5b4bd366ad90cfc8e57f6f710_@@V-$allocator@H@std@@_NAEBV-$b.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 */

char __fastcall lambda_dd0500d5b4bd366ad90cfc8e57f6f710_::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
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

  Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(pwsz);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v5 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    v6 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
    v7 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v7 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v7);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C421, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy(pwsz, 1, 0LL);
  return 1;
}
