/*
 * XREFs of ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040
 * Callers:
 *     ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800601A0 (-EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@0@$$QEAV_lambda_68a746d1988a88706f23f17a11ee5396_@@@Z @ 0x18001EC30 (--$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68a74.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x18002BD98 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18002C300 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x18002DAD0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x18002DBB0 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18002DCAC (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18002DD5C (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x180033F2C (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _lambda_2a100086629938e0e782fab7156ef17c_::operator() @ 0x18007BA74 (_lambda_2a100086629938e0e782fab7156ef17c_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied(__int64 a1)
{
  WCHAR *pwszToken; // r14
  const wchar_t *v3; // rdi
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rcx
  CTpRequestMessage *v6; // rcx
  int v7; // eax
  unsigned int *v8; // r9
  wil::details::in1diag3 *v9; // rcx
  const unsigned __int16 *v10; // rdx
  int TokenByKey; // eax
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // edi
  __int64 v17; // rdx
  CTpRequestMessage *v19; // rcx
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-238h]
  unsigned int v26; // [rsp+30h] [rbp-228h] BYREF
  int v27; // [rsp+34h] [rbp-224h] BYREF
  struct _TOKEN_VALUE *v28; // [rsp+38h] [rbp-220h] BYREF
  _BYTE v29[24]; // [rsp+40h] [rbp-218h] BYREF
  char v30; // [rsp+58h] [rbp-200h]
  void **v31; // [rsp+60h] [rbp-1F8h] BYREF
  __int128 v32; // [rsp+68h] [rbp-1F0h] BYREF
  int v33; // [rsp+78h] [rbp-1E0h]
  __int128 v34; // [rsp+80h] [rbp-1D8h]
  int v35; // [rsp+90h] [rbp-1C8h]
  __int64 v36; // [rsp+98h] [rbp-1C0h]
  _BYTE v37[320]; // [rsp+A0h] [rbp-1B8h] BYREF
  __int128 Src; // [rsp+1E0h] [rbp-78h] BYREF
  int *v39; // [rsp+1F0h] [rbp-68h]
  _BYTE v40[32]; // [rsp+200h] [rbp-58h] BYREF
  _BYTE v41[32]; // [rsp+220h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v36 = -2LL;
  v26 = 0;
  v27 = 0;
  *(_QWORD *)&Src = a1;
  *((_QWORD *)&Src + 1) = &v26;
  v39 = &v27;
  wil::ScopeExit<_lambda_68a746d1988a88706f23f17a11ee5396_>((__int64)v29, &Src);
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v37);
  v31 = &CTpArgumentSet::`vftable';
  v32 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v35 = -1;
  pwszToken = 0LL;
  std::wstring::wstring(&Src, word_180111618);
  v3 = (const wchar_t *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) < 8uLL )
    v4 = (const wchar_t *)(a1 + 56);
  else
    v4 = *(const wchar_t **)v3;
  if ( _wcsicmp(v4, L"ctrl") )
  {
    if ( *(_QWORD *)(a1 + 80) < 8uLL )
      v5 = (const wchar_t *)(a1 + 56);
    else
      v5 = *(const wchar_t **)v3;
    if ( !_wcsicmp(v5, L"os") )
    {
      v7 = CTpRequestMessage::PopulateOsSection(v6, (struct CTpArgumentSet *)&v31);
      v9 = retaddr;
      if ( v7 >= 0 )
        goto LABEL_8;
      goto LABEL_30;
    }
    if ( *(_QWORD *)(a1 + 80) >= 8uLL )
      v3 = *(const wchar_t **)v3;
    if ( _wcsicmp(v3, L"hw") )
      goto LABEL_37;
    v20 = CTpRequestMessage::PopulateHardwareSection(v19, (struct CTpArgumentSet *)&v31);
    v21 = retaddr;
    if ( v20 < 0 )
      goto LABEL_31;
  }
  else
  {
    v22 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v37, (struct CTpArgumentSet *)&v31);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x71,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v22,
        v25);
    v23 = CTpArgumentSet::SetArgumentUInt32((CTpArgumentSet *)&v31, L"dtfs");
    if ( v23 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x78,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v23,
        v25);
    v24 = CTpArgumentSet::SetArgumentUInt32((CTpArgumentSet *)&v31, L"dtrt");
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v24,
        v25);
LABEL_30:
      wil::details::in1diag3::Throw_Hr(
        v9,
        (void *)0x7F,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v7,
        v25);
LABEL_31:
      wil::details::in1diag3::Throw_Hr(
        v21,
        (void *)0x83,
        (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v20,
        v25);
LABEL_32:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
      v12 = 2147943568LL;
      goto LABEL_13;
    }
  }
LABEL_8:
  v10 = (const unsigned __int16 *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 112) >= 8uLL )
    v10 = *(const unsigned __int16 **)v10;
  v28 = 0LL;
  TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v32, v10, &v28, v8);
  v12 = (unsigned int)TokenByKey;
  if ( TokenByKey < 0 )
    goto LABEL_13;
  if ( !v28[1].pwszToken )
    goto LABEL_32;
  pwszToken = (WCHAR *)v28[1].pwszToken;
LABEL_13:
  if ( (int)v12 >= 0 )
  {
    std::wstring::assign(&Src, pwszToken);
    std::wstring::wstring(v41, word_180111618);
    std::wstring::wstring(v40, word_180111618);
    v13 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
            (RPC_WSTR)&Src,
            (__int64)v40,
            (unsigned __int16 *)(a1 + 128),
            (__int64)v41,
            *(_DWORD *)(a1 + 160),
            *(_DWORD *)(a1 + 120));
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(v40, v14, 0LL);
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(v41, v15, 0LL);
    v16 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v13, *(unsigned int *)(a1 + 120));
    v26 = v16;
    LOBYTE(v17) = 1;
    std::wstring::_Tidy(&Src, v17, 0LL);
    CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)&v31);
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v37);
    if ( v30 )
    {
      v30 = 0;
      lambda_2a100086629938e0e782fab7156ef17c_::operator()(v29);
    }
    return v16;
  }
  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x8C,
    (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
    (const char *)v12,
    v25);
LABEL_37:
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x88,
    (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
    (const char *)0x64A,
    v25);
  if ( v30 )
  {
    v30 = 0;
    lambda_2a100086629938e0e782fab7156ef17c_::operator()(v29);
  }
  return 0LL;
}
