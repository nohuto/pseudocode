/*
 * XREFs of ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0
 * Callers:
 *     ?CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035B10 (-CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Micro.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800357F0 (--$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCSinglePro.c)
 *     ??$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x180035948 (--$make_shared@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCDualPropert.c)
 *     ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800363D0 (--$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCRegistryKeyF.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ??$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@0@XZ @ 0x18007C1DC (--$make_shared@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCTeleme.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9628 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800DBF44 (--$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCFileInfoFilter@.c)
 *     ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800DC49C (--$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCServiceSta.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CoreExtension::CreateFilterByName(__int64 a1, _QWORD *a2, const wchar_t *a3)
{
  _OWORD *p_String1; // rcx
  _WORD *v6; // rax
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // si
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _WORD *v12; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // si
  _QWORD *v16; // rcx
  _WORD *v17; // rax
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // si
  _OWORD *v21; // rcx
  _WORD *v22; // rax
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // si
  _OWORD *v26; // rcx
  _WORD *v27; // rax
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // si
  const wchar_t *v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  bool v34; // bl
  _BYTE v36[4]; // [rsp+30h] [rbp-19h] BYREF
  int v37; // [rsp+34h] [rbp-15h]
  wchar_t *String1; // [rsp+40h] [rbp-9h] BYREF
  std::_Ref_count_base *v39; // [rsp+48h] [rbp-1h]
  __int64 v40; // [rsp+50h] [rbp+7h]
  unsigned __int64 v41; // [rsp+58h] [rbp+Fh]
  _BYTE v42[16]; // [rsp+60h] [rbp+17h] BYREF
  _BYTE *v43; // [rsp+70h] [rbp+27h]
  __int64 v44; // [rsp+78h] [rbp+2Fh]

  v41 = 7LL;
  v37 = 0;
  v40 = 0LL;
  LOWORD(String1) = 0;
  std::wstring::_Copy(&String1);
  p_String1 = &String1;
  if ( v41 >= 8 )
    p_String1 = String1;
  *p_String1 = *(_OWORD *)L"dualtriggerpropertyfilter";
  p_String1[1] = *(_OWORD *)L"gerpropertyfilter";
  p_String1[2] = *(_OWORD *)L"rtyfilter";
  *((_WORD *)p_String1 + 24) = *(_WORD *)L"r";
  v6 = &String1;
  v40 = 25LL;
  if ( v41 >= 8 )
    v6 = String1;
  v6[25] = 0;
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v7 = a3;
  else
    v7 = *(const wchar_t **)a3;
  v8 = (const wchar_t *)&String1;
  if ( v41 >= 8 )
    v8 = String1;
  v9 = _wcsicmp(v8, v7) == 0;
  if ( v41 >= 8 )
    operator delete(String1);
  if ( v9 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "DualPropertyFilter");
      v36[0] = 1;
      v43 = v36;
      v44 = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C1EB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
    }
    v10 = std::make_shared<Microsoft::Diagnostics::CDualPropertyFilter>(&String1);
  }
  else
  {
    v41 = 7LL;
    v40 = 0LL;
    LOWORD(String1) = 0;
    std::wstring::_Copy(&String1);
    v11 = &String1;
    if ( v41 >= 8 )
      v11 = String1;
    *(_OWORD *)v11 = *(_OWORD *)L"fileinfofilter";
    v11[2] = *(_QWORD *)L"filter";
    *((_DWORD *)v11 + 6) = *(_DWORD *)L"er";
    v12 = &String1;
    v40 = 14LL;
    if ( v41 >= 8 )
      v12 = String1;
    v12[14] = 0;
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v13 = a3;
    else
      v13 = *(const wchar_t **)a3;
    v14 = (const wchar_t *)&String1;
    if ( v41 >= 8 )
      v14 = String1;
    v15 = _wcsicmp(v14, v13) == 0;
    if ( v41 >= 8 )
      operator delete(String1);
    if ( v15 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "FileInfoFilter");
        v36[0] = 1;
        v43 = v36;
        v44 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C1EB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
      }
      v10 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CFileInfoFilter>(&String1);
    }
    else
    {
      v41 = 7LL;
      v40 = 0LL;
      LOWORD(String1) = 0;
      std::wstring::_Copy(&String1);
      v16 = &String1;
      if ( v41 >= 8 )
        v16 = String1;
      *(_OWORD *)v16 = *(_OWORD *)L"registryfilter";
      v16[2] = *(_QWORD *)L"filter";
      *((_DWORD *)v16 + 6) = *(_DWORD *)L"er";
      v17 = &String1;
      v40 = 14LL;
      if ( v41 >= 8 )
        v17 = String1;
      v17[14] = 0;
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v18 = a3;
      else
        v18 = *(const wchar_t **)a3;
      v19 = (const wchar_t *)&String1;
      if ( v41 >= 8 )
        v19 = String1;
      v20 = _wcsicmp(v19, v18) == 0;
      if ( v41 >= 8 )
        operator delete(String1);
      if ( v20 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "RegistryKeyFilter");
          v36[0] = 1;
          v43 = v36;
          v44 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C1EB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
        }
        v10 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CRegistryKeyFilter>(&String1);
      }
      else
      {
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1) = 0;
        std::wstring::_Copy(&String1);
        v21 = &String1;
        if ( v41 >= 8 )
          v21 = String1;
        *v21 = *(_OWORD *)L"servicestatusfilter";
        v21[1] = *(_OWORD *)L"tatusfilter";
        *((_DWORD *)v21 + 8) = *(_DWORD *)L"ter";
        *((_WORD *)v21 + 18) = *(_WORD *)L"r";
        v22 = &String1;
        v40 = 19LL;
        if ( v41 >= 8 )
          v22 = String1;
        v22[19] = 0;
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v23 = a3;
        else
          v23 = *(const wchar_t **)a3;
        v24 = (const wchar_t *)&String1;
        if ( v41 >= 8 )
          v24 = String1;
        v25 = _wcsicmp(v24, v23) == 0;
        if ( v41 >= 8 )
          operator delete(String1);
        if ( v25 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "ServiceStatusFilter");
            v36[0] = 1;
            v43 = v36;
            v44 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C1EB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&String1);
          }
          v10 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CServiceStatusFilter>(&String1);
        }
        else
        {
          v41 = 7LL;
          v40 = 0LL;
          LOWORD(String1) = 0;
          std::wstring::_Copy(&String1);
          v26 = &String1;
          if ( v41 >= 8 )
            v26 = String1;
          *v26 = *(_OWORD *)L"singletriggerpropertyfilter";
          v26[1] = *(_OWORD *)L"iggerpropertyfilter";
          v26[2] = *(_OWORD *)L"pertyfilter";
          *((_DWORD *)v26 + 12) = *(_DWORD *)L"ter";
          *((_WORD *)v26 + 26) = *(_WORD *)L"r";
          v27 = &String1;
          v40 = 27LL;
          if ( v41 >= 8 )
            v27 = String1;
          v27[27] = 0;
          if ( *((_QWORD *)a3 + 3) < 8uLL )
            v28 = a3;
          else
            v28 = *(const wchar_t **)a3;
          v29 = (const wchar_t *)&String1;
          if ( v41 >= 8 )
            v29 = String1;
          v30 = _wcsicmp(v29, v28) == 0;
          if ( v41 >= 8 )
            operator delete(String1);
          if ( v30 )
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
            {
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "SinglePropertyFilter");
              v36[0] = 1;
              v43 = v36;
              v44 = 1LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_18012C1EB,
                0LL,
                0LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)&String1);
            }
            v10 = std::make_shared<Microsoft::Diagnostics::CSinglePropertyFilter>(&String1);
          }
          else
          {
            std::wstring::wstring((void **)&String1, (void **)L"telemetryprotocolfilter");
            if ( *((_QWORD *)a3 + 3) >= 8uLL )
              a3 = *(const wchar_t **)a3;
            v31 = (const wchar_t *)&String1;
            if ( v41 >= 8 )
              v31 = String1;
            v32 = _wcsicmp(v31, a3);
            LOBYTE(v33) = 1;
            v34 = v32 == 0;
            std::wstring::_Tidy(&String1, v33, 0LL);
            if ( !v34 )
            {
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
              return a2;
            }
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
            {
              TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, "TelemetryProtocolFilter");
              v36[0] = 1;
              v43 = v36;
              v44 = 1LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_18012C1EB,
                0LL,
                0LL,
                4u,
                (EVENT_DATA_DESCRIPTOR *)&String1);
            }
            v10 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CTelemetryProtocolFilter>(&String1);
          }
        }
      }
    }
  }
  *a2 = *v10;
  a2[1] = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  if ( v39 )
    std::_Ref_count_base::_Decref(v39);
  return a2;
}
