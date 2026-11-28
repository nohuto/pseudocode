/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x1800F9DD4 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AW4Result@Filters@23@JW4Compariso.c)
 *     _lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator() @ 0x180102588 (_lambda_5b2aded6624bf773c72fc97537b4ae8f_--operator().c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1801475E8 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18014780C (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180148174 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18014896C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180148F4C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18014AC0C (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801ABEBC (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1)
{
  LPCWSTR pwszToken; // rsi
  const wchar_t *v3; // rbx
  const wchar_t *v4; // rcx
  int v5; // eax
  unsigned int *v6; // r9
  const wchar_t *v7; // rcx
  int v8; // eax
  CTpRequestMessage *v9; // rcx
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  int TokenByKey; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  _QWORD **v15; // rsi
  _QWORD *v16; // rbx
  unsigned int v17; // r15d
  int v18; // r15d
  int v19; // r12d
  CStringMap::_TOKEN_VALUE *v20; // rsi
  CStringMap::_TOKEN_VALUE *v21; // r14
  CStringMap::_TOKEN_VALUE *v22; // rbx
  unsigned int v24; // [rsp+30h] [rbp-348h] BYREF
  int v25; // [rsp+34h] [rbp-344h] BYREF
  struct _TOKEN_VALUE *v26; // [rsp+38h] [rbp-340h] BYREF
  __int128 v27; // [rsp+40h] [rbp-338h] BYREF
  int *v28; // [rsp+50h] [rbp-328h]
  char v29; // [rsp+58h] [rbp-320h]
  void **v30; // [rsp+60h] [rbp-318h] BYREF
  void *Block; // [rsp+68h] [rbp-310h] BYREF
  CStringMap::_TOKEN_VALUE *v32; // [rsp+70h] [rbp-308h]
  int v33; // [rsp+78h] [rbp-300h]
  __int128 v34; // [rsp+80h] [rbp-2F8h]
  int v35; // [rsp+90h] [rbp-2E8h]
  __int64 v36; // [rsp+98h] [rbp-2E0h]
  _BYTE v37[576]; // [rsp+A0h] [rbp-2D8h] BYREF
  __int128 v38; // [rsp+2E0h] [rbp-98h] BYREF
  int *v39; // [rsp+2F0h] [rbp-88h]
  char v40[32]; // [rsp+300h] [rbp-78h] BYREF
  char v41[32]; // [rsp+320h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v36 = -2LL;
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v38 = a1;
  *((_QWORD *)&v38 + 1) = &v24;
  v39 = &v25;
  v27 = v38;
  v28 = &v25;
  v29 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v37);
  v30 = &CTpArgumentSet::`vftable';
  Block = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v35 = -1;
  pwszToken = 0LL;
  std::wstring::wstring((char *)&v38, &word_1801BC754);
  v3 = (const wchar_t *)(a1 + 40);
  v4 = (const wchar_t *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v4, L"ctrl") )
  {
    v5 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v37, (struct CTpArgumentSet *)&v30);
    if ( v5 >= 0 )
      goto LABEL_16;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v5);
  }
  v7 = (const wchar_t *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v7 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v7, L"os") )
  {
    v8 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v37, (struct CTpArgumentSet *)&v30);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        84LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_11;
    }
LABEL_16:
    v11 = (const unsigned __int16 *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v11 = *(const unsigned __int16 **)v11;
    v26 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&Block, v11, &v26, v6);
    v13 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v26[1].pwszToken )
      {
        pwszToken = v26[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_f10e325eb3343bad70eae4cdc10c5b53_Traceguids);
        v13 = 2147943568LL;
      }
    }
    if ( (int)v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        97LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v13);
    v14 = -1LL;
    do
      ++v14;
    while ( pwszToken[v14] );
    std::wstring::assign((char *)&v38, pwszToken, v14);
    v15 = *(_QWORD ***)(a1 + 120);
    v16 = *v15;
    v17 = v24;
    while ( v16 != v15 )
    {
      std::wstring::wstring(v41, &word_1801BC754);
      std::wstring::wstring(v40, &word_1801BC754);
      v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (unsigned int)&v38,
              (unsigned int)v40,
              (int)v16 + 16,
              (unsigned int)v41,
              *(_DWORD *)(a1 + 176),
              *(_DWORD *)(a1 + 104));
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v41);
      v17 = Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v18, *(_DWORD *)(a1 + 104));
      v24 = v17;
      if ( v17 == 1 )
        break;
      v16 = (_QWORD *)*v16;
    }
    std::wstring::_Tidy_deallocate((__int64)&v38);
    v19 = v33;
    v20 = v32;
    v21 = (CStringMap::_TOKEN_VALUE *)Block;
    while ( v21 )
    {
      v22 = v21;
      v21 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)v21 + 4);
      if ( v22 == v20 )
        v20 = 0LL;
      CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v22);
      operator delete(v22);
      --v19;
    }
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v37);
    v29 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v27);
    return v17;
  }
LABEL_11:
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v3 = *(const wchar_t **)v3;
  if ( !_o__wcsicmp(v3, L"hw") )
  {
    v10 = CTpRequestMessage::PopulateHardwareSection(v9, (struct CTpArgumentSet *)&v30);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        88LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v10);
    goto LABEL_16;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x5D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x64A);
  if ( v29 )
  {
    v29 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v27);
  }
  return 0LL;
}
