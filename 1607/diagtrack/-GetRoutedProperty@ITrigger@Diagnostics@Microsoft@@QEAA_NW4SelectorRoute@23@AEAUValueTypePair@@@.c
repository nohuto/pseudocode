/*
 * XREFs of ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180101B04
 * Callers:
 *     ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5810 (-Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigger.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E3780 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EB500 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18004A3A0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18009E870 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

char __fastcall Microsoft::Diagnostics::ITrigger::GetRoutedProperty(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  char **Unchecked; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  const wchar_t *v30; // [rsp+20h] [rbp-49h] BYREF
  __int64 v31; // [rsp+28h] [rbp-41h]
  const wchar_t *v32; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+38h] [rbp-31h]
  const wchar_t *v34; // [rsp+40h] [rbp-29h] BYREF
  __int64 v35; // [rsp+48h] [rbp-21h]
  const wchar_t *v36; // [rsp+50h] [rbp-19h] BYREF
  __int64 v37; // [rsp+58h] [rbp-11h]
  _BYTE v38[16]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v39[16]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v40; // [rsp+80h] [rbp+17h] BYREF
  __int64 v41[4]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2 - 1;
  if ( !v4 || (v5 = v4 - 1) == 0 )
  {
    v18 = std::to_wstring(v41);
    goto LABEL_27;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    LODWORD(v37) = 0;
    v23 = (__int64 *)(a1 + 8);
    *((_QWORD *)&v40 + 1) = 1LL;
    v34 = L"aId";
    v30 = L"utc";
    v35 = 3LL;
    v31 = 3LL;
    v33 = 3LL;
    v32 = L"ext";
    *(_QWORD *)&v40 = L"a";
    v36 = (const wchar_t *)(a1 + 8);
    v24 = JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)v41, (__int64)&v36, (__int64)&v40);
    v25 = JsonBuilder::find<>(v23, (__int64)v39, v24, (__int64)&v32);
    v26 = JsonBuilder::find<>(v23, (__int64)v38, v25, (__int64)&v30);
    JsonBuilder::find<>(v23, (__int64)&v40, v26, (__int64)&v34);
    if ( DWORD2(v40) )
    {
      v28 = *(_QWORD *)v40 + 4LL * DWORD2(v40);
      if ( *(_BYTE *)(v28 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v28 + 8) == 16 )
          v40 = *(_OWORD *)JsonValue::Data((JsonValue *)v28, 0LL);
        else
          v40 = 0uLL;
        v29 = Microsoft::Diagnostics::Utils::StringFromGUID(v41, (__int64)&v40, 1);
        std::wstring::operator=((_QWORD *)a3, v29);
        std::wstring::_Tidy(v41, 1, 0LL);
        *(_DWORD *)(a3 + 32) = 15;
        return 1;
      }
    }
    return 0;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    LODWORD(v31) = 0;
    v19 = (__int64 *)(a1 + 8);
    *((_QWORD *)&v40 + 1) = 2LL;
    *(_QWORD *)&v40 = L"op";
    v36 = L"utc";
    v33 = 1LL;
    v37 = 3LL;
    v35 = 3LL;
    v34 = L"ext";
    v32 = L"a";
    v30 = (const wchar_t *)(a1 + 8);
    v20 = JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)v38, (__int64)&v30, (__int64)&v32);
    v21 = JsonBuilder::find<>(v19, (__int64)v39, v20, (__int64)&v34);
    v22 = JsonBuilder::find<>(v19, (__int64)v41, v21, (__int64)&v36);
    JsonBuilder::find<>(v19, (__int64)&v36, v22, (__int64)&v40);
    if ( !(_DWORD)v37
      || !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                             *(_QWORD *)v36 + 4LL * (unsigned int)v37,
                             &v34) )
    {
      return 0;
    }
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_15:
    v18 = std::to_wstring(v41);
LABEL_27:
    std::wstring::operator=((_QWORD *)a3, v18);
    std::wstring::_Tidy(v41, 1, 0LL);
    *(_DWORD *)(a3 + 32) = 10;
    return 1;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        399LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\trigger.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    LODWORD(v31) = 0;
    v10 = (__int64 *)(a1 + 8);
    v33 = 6LL;
    v32 = L"appVer";
    v35 = 1LL;
    v34 = L"a";
    v30 = (const wchar_t *)(a1 + 8);
    v11 = JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)&v40, (__int64)&v30, (__int64)&v34);
    JsonBuilder::find<>(v10, (__int64)&v30, v11, (__int64)&v32);
    if ( !(_DWORD)v31 )
      return 0;
    v12 = (unsigned int)v31;
    v13 = v30;
  }
  else
  {
    LODWORD(v31) = 0;
    v16 = (__int64 *)(a1 + 8);
    v35 = 5LL;
    v34 = L"appId";
    v33 = 1LL;
    v32 = L"a";
    v30 = (const wchar_t *)(a1 + 8);
    v17 = JsonBuilder::find<>((__int64 *)(a1 + 8), (__int64)&v40, (__int64)&v30, (__int64)&v32);
    JsonBuilder::find<>(v16, (__int64)&v32, v17, (__int64)&v34);
    if ( !(_DWORD)v33 )
      return 0;
    v12 = (unsigned int)v33;
    v13 = v32;
  }
  if ( *(_BYTE *)(*(_QWORD *)v13 + 4 * v12 + 7) != 0xF5 )
    return 0;
  Unchecked = (char **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v40);
  v15 = (_QWORD *)std::wstring::wstring((__int64)v41, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
  std::wstring::operator=((_QWORD *)a3, v15);
  std::wstring::_Tidy(v41, 1, 0LL);
  *(_DWORD *)(a3 + 32) = 1;
  return 1;
}
