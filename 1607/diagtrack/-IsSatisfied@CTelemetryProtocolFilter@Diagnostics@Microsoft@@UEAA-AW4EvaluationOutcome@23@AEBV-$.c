/*
 * XREFs of ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x1800E2348 (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148 (_lambda_7cd04ac456a8d321bf93660c7c34c988_--operator().c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1801055F0 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180105734 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18010727C (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180108BB0 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x18014110C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied(__int64 a1)
{
  WCHAR *pwszToken; // r14
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  int v5; // eax
  unsigned int *v6; // r9
  _QWORD *v7; // rcx
  CTpRequestMessage *v8; // rcx
  int v9; // eax
  CTpRequestMessage *v10; // rcx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  int TokenByKey; // eax
  __int64 v14; // r9
  int v15; // edi
  unsigned int v16; // edi
  unsigned int v18; // [rsp+30h] [rbp-228h] BYREF
  int v19; // [rsp+34h] [rbp-224h] BYREF
  struct _TOKEN_VALUE *v20; // [rsp+38h] [rbp-220h] BYREF
  int *v21[3]; // [rsp+40h] [rbp-218h] BYREF
  char v22; // [rsp+58h] [rbp-200h]
  void **v23; // [rsp+60h] [rbp-1F8h] BYREF
  __int128 v24; // [rsp+68h] [rbp-1F0h] BYREF
  int v25; // [rsp+78h] [rbp-1E0h]
  __int128 v26; // [rsp+80h] [rbp-1D8h]
  int v27; // [rsp+90h] [rbp-1C8h]
  __int64 v28; // [rsp+98h] [rbp-1C0h]
  _BYTE v29[320]; // [rsp+A0h] [rbp-1B8h] BYREF
  __int128 v30; // [rsp+1E0h] [rbp-78h] BYREF
  int *v31; // [rsp+1F0h] [rbp-68h]
  _QWORD v32[4]; // [rsp+200h] [rbp-58h] BYREF
  _QWORD v33[4]; // [rsp+220h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v28 = -2LL;
  v18 = 0;
  v19 = 0;
  *(_QWORD *)&v30 = a1;
  *((_QWORD *)&v30 + 1) = &v18;
  v31 = &v19;
  wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)v21, &v30);
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v29);
  v23 = &CTpArgumentSet::`vftable';
  v24 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v27 = -1;
  pwszToken = 0LL;
  std::wstring::wstring((char *)&v30, (char *)&pwsz);
  v3 = (_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) < 8uLL )
    v4 = (_QWORD *)(a1 + 56);
  else
    v4 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v4) )
  {
    v5 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v29, (struct CTpArgumentSet *)&v23);
    if ( v5 >= 0 )
      goto LABEL_18;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      113LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( *(_QWORD *)(a1 + 80) < 8uLL )
    v7 = (_QWORD *)(a1 + 56);
  else
    v7 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v7) )
  {
    v9 = CTpRequestMessage::PopulateOsSection(v8, (struct CTpArgumentSet *)&v23);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_13;
    }
LABEL_18:
    v12 = (const unsigned __int16 *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 112) >= 8uLL )
      v12 = *(const unsigned __int16 **)v12;
    v20 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v24, v12, &v20, v6);
    v14 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v20[1].pwszToken )
      {
        pwszToken = (WCHAR *)v20[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_bd479d85e3fe3466b0575b0ff40673f5_Traceguids);
        v14 = 2147943568LL;
      }
    }
    if ( (int)v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        130LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v14);
    std::wstring::assign(&v30, pwszToken);
    std::wstring::wstring((char *)v33, (char *)&pwsz);
    std::wstring::wstring((char *)v32, (char *)&pwsz);
    v15 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
            (RPC_WSTR)&v30,
            *(_DWORD *)(a1 + 160),
            *(_DWORD *)(a1 + 120));
    std::wstring::_Tidy(v32, 1, 0LL);
    std::wstring::_Tidy(v33, 1, 0LL);
    v16 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v15, *(_DWORD *)(a1 + 120));
    v18 = v16;
    std::wstring::_Tidy(&v30, 1, 0LL);
    CTpArgumentSet::~CTpArgumentSet((CTpArgumentSet *)&v23);
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v29);
    if ( v22 )
    {
      v22 = 0;
      lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v21);
    }
    return v16;
  }
LABEL_13:
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3) )
  {
    v11 = CTpRequestMessage::PopulateHardwareSection(v10, (struct CTpArgumentSet *)&v23);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        121LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v11);
    goto LABEL_18;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    126LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x64A);
  if ( v22 )
  {
    v22 = 0;
    lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v21);
  }
  return 0LL;
}
