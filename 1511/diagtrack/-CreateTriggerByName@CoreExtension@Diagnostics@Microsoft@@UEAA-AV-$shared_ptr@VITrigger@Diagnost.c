/*
 * XREFs of ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800716D0
 * Callers:
 *     ?CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180071540 (-CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x18004AFE0 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCETWTrigger@Diagnost.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800651EC (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateTriggerByName(
        __int64 a1,
        _QWORD *a2,
        const wchar_t *a3)
{
  _DWORD *p_String1; // rcx
  _WORD *v6; // rax
  const wchar_t *v7; // rcx
  bool v8; // di
  _QWORD *v9; // rax
  __int64 v10; // rdx
  char v12; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+34h] [rbp-15h]
  wchar_t *String1; // [rsp+40h] [rbp-9h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-1h]
  __int64 v16; // [rsp+50h] [rbp+7h]
  unsigned __int64 v17; // [rsp+58h] [rbp+Fh]
  _BYTE v18[16]; // [rsp+60h] [rbp+17h] BYREF
  char *v19; // [rsp+70h] [rbp+27h]
  __int64 v20; // [rsp+78h] [rbp+2Fh]

  v17 = 7LL;
  v13 = 0;
  v16 = 0LL;
  LOWORD(String1) = 0;
  std::wstring::_Copy((const void **)&String1, 0xAuLL, 0LL);
  p_String1 = &String1;
  if ( v17 >= 8 )
    p_String1 = String1;
  *(_OWORD *)p_String1 = *(_OWORD *)L"etwtrigger";
  p_String1[4] = *(_DWORD *)L"er";
  v6 = &String1;
  v16 = 10LL;
  if ( v17 >= 8 )
    v6 = String1;
  v6[10] = 0;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const wchar_t **)a3;
  v7 = (const wchar_t *)&String1;
  if ( v17 >= 8 )
    v7 = String1;
  v8 = _wcsicmp(v7, a3) == 0;
  if ( v17 >= 8 )
    operator delete(String1);
  if ( v8 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, "ETW");
      v12 = 1;
      v19 = &v12;
      v20 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C1B0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
    }
    v9 = std::make_shared<Microsoft::Diagnostics::CETWTrigger>(&String1);
    *a2 = *v9;
    a2[1] = v9[1];
    *v9 = 0LL;
    v9[1] = 0LL;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15, v10);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(a2);
  }
  return a2;
}
