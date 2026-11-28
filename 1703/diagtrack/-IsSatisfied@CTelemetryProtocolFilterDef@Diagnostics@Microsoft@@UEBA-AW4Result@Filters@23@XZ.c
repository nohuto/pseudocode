/*
 * XREFs of ?IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180141F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x180135B28 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AW4Result@Filters@23@JW4Compariso.c)
 *     _lambda_c070bef0c944ccae661b319e55158ffe_::operator() @ 0x180136830 (_lambda_c070bef0c944ccae661b319e55158ffe_--operator().c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x1801646F0 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180164828 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180164B20 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180165010 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x18016654C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180168130 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801989D8 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied(__int64 a1)
{
  char *pwszToken; // rdi
  _QWORD *v3; // rbx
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
  unsigned __int64 v15; // r8
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  unsigned int v18; // r15d
  int v19; // r15d
  int v20; // r12d
  CStringMap::_TOKEN_VALUE *v21; // rdi
  CStringMap::_TOKEN_VALUE *v22; // r14
  CStringMap::_TOKEN_VALUE *v23; // rbx
  unsigned int v25; // [rsp+30h] [rbp-238h] BYREF
  int v26; // [rsp+34h] [rbp-234h] BYREF
  struct _TOKEN_VALUE *v27; // [rsp+38h] [rbp-230h] BYREF
  int *v28[3]; // [rsp+40h] [rbp-228h] BYREF
  char v29; // [rsp+58h] [rbp-210h]
  void **v30; // [rsp+60h] [rbp-208h] BYREF
  void *Block[2]; // [rsp+68h] [rbp-200h] BYREF
  int v32; // [rsp+78h] [rbp-1F0h]
  __int128 v33; // [rsp+80h] [rbp-1E8h]
  int v34; // [rsp+90h] [rbp-1D8h]
  __int64 v35; // [rsp+98h] [rbp-1D0h]
  _BYTE v36[320]; // [rsp+A0h] [rbp-1C8h] BYREF
  __int128 Src; // [rsp+1E0h] [rbp-88h] BYREF
  int *v38; // [rsp+1F0h] [rbp-78h]
  const void *v39[4]; // [rsp+200h] [rbp-68h] BYREF
  const void *v40[4]; // [rsp+220h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v35 = -2LL;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&Src = a1;
  *((_QWORD *)&Src + 1) = &v25;
  v38 = &v26;
  wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___((__int64)v28, &Src);
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v36);
  v30 = &CTpArgumentSet::`vftable';
  *(_OWORD *)Block = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = -1;
  pwszToken = 0LL;
  std::wstring::wstring((const void **)&Src, &pwsz);
  v3 = (_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) < 8uLL )
    v4 = (_QWORD *)(a1 + 40);
  else
    v4 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v4, L"ctrl") )
  {
    v5 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v36, (struct CTpArgumentSet *)&v30);
    if ( v5 >= 0 )
      goto LABEL_18;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      96LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( *(_QWORD *)(a1 + 64) < 8uLL )
    v7 = (_QWORD *)(a1 + 40);
  else
    v7 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v7, L"os") )
  {
    v9 = CTpRequestMessage::PopulateOsSection(v8, (struct CTpArgumentSet *)&v30);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_13;
    }
LABEL_18:
    v12 = (const unsigned __int16 *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v12 = *(const unsigned __int16 **)v12;
    v27 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)Block, v12, &v27, v6);
    v14 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v27[1].pwszToken )
      {
        pwszToken = (char *)v27[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_bd479d85e3fe3466b0575b0ff40673f5_Traceguids);
        v14 = 2147943568LL;
      }
    }
    if ( (int)v14 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        113LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v14);
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&pwszToken[2 * v15] );
    std::wstring::assign((char *)&Src, pwszToken, v15);
    v16 = *(_QWORD **)(a1 + 120);
    v17 = v16;
    v18 = v25;
    do
    {
      v16 = (_QWORD *)*v16;
      if ( v16 == v17 )
        break;
      std::wstring::wstring(v40, &pwsz);
      std::wstring::wstring(v39, &pwsz);
      v19 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
              (unsigned int)&Src,
              (unsigned int)v39,
              (int)v16 + 16,
              (unsigned int)v40,
              *(_DWORD *)(a1 + 176),
              *(_DWORD *)(a1 + 104));
      std::wstring::_Tidy_deallocate_only((__int64)v39);
      std::wstring::_Tidy_deallocate_only((__int64)v40);
      v18 = Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v19, *(_DWORD *)(a1 + 104));
      v25 = v18;
    }
    while ( v18 != 1 );
    std::wstring::_Tidy_deallocate_only((__int64)&Src);
    v20 = v32;
    v21 = (CStringMap::_TOKEN_VALUE *)Block[1];
    v22 = (CStringMap::_TOKEN_VALUE *)Block[0];
    while ( v22 )
    {
      v23 = v22;
      v22 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)v22 + 4);
      if ( v23 == v21 )
        v21 = 0LL;
      CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v23);
      operator delete(v23);
      --v20;
    }
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v36);
    if ( v29 )
    {
      v29 = 0;
      lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
    }
    return v18;
  }
LABEL_13:
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)_o__wcsicmp(v3, L"hw") )
  {
    v11 = CTpRequestMessage::PopulateHardwareSection(v10, (struct CTpArgumentSet *)&v30);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        104LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)(unsigned int)v11);
    goto LABEL_18;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x6D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
    (const char *)0x64A);
  if ( v29 )
  {
    v29 = 0;
    lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
  }
  return 0LL;
}
