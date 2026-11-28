/*
 * XREFs of ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E2150 (-Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigger.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180067034 (--$find@$$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180077350 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ITrigger::GetRoutedProperty(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  void **v13; // rax
  unsigned int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  void **v21; // rax
  const wchar_t *v22; // [rsp+20h] [rbp-49h] BYREF
  __int64 v23; // [rsp+28h] [rbp-41h]
  const wchar_t *v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h]
  const wchar_t *v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-21h]
  const wchar_t *v28; // [rsp+50h] [rbp-19h] BYREF
  __int64 v29; // [rsp+58h] [rbp-11h]
  _BYTE v30[16]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v31[16]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v32; // [rsp+80h] [rbp+17h] BYREF
  void *Src[4]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2 - 1;
  if ( !v4 )
  {
    v15 = *(_DWORD *)(a1 + 136);
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v15 = *(_DWORD *)(a1 + 140);
LABEL_12:
    v13 = (void **)std::to_wstring(Src, v15);
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x15E,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
          (const char *)0x80070057LL,
          (int)v22);
        __debugbreak();
      }
      v12 = *(_QWORD *)(a1 + 24);
      goto LABEL_8;
    }
    LODWORD(v27) = 0;
    v8 = a1 + 8;
    *((_QWORD *)&v32 + 1) = 2LL;
    *(_QWORD *)&v32 = L"op";
    v22 = L"utc";
    v23 = 3LL;
    v29 = 3LL;
    v28 = L"ext";
    v24 = L"a";
    v25 = 1LL;
    v26 = (const wchar_t *)(a1 + 8);
    v9 = JsonBuilder::find<>(a1 + 8, v31, &v26, &v24);
    v10 = JsonBuilder::find<>(v8, v30, v9, &v28);
    v11 = JsonBuilder::find<>(v8, Src, v10, &v22);
    JsonBuilder::find<>(v8, &v22, v11, &v32);
    if ( (_DWORD)v23
      && (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v22 + 4LL * (unsigned int)v23, &v24) )
    {
      v12 = (__int64)v24;
LABEL_8:
      v13 = (void **)std::to_wstring(Src, v12);
LABEL_9:
      std::wstring::operator=((void **)a3, v13);
      std::wstring::_Tidy(Src, 1, 0LL);
      *(_DWORD *)(a3 + 32) = 10;
      return 1;
    }
  }
  else
  {
    LODWORD(v23) = 0;
    v16 = a1 + 8;
    *((_QWORD *)&v32 + 1) = 1LL;
    v24 = L"aId";
    v26 = L"utc";
    v25 = 3LL;
    v27 = 3LL;
    v29 = 3LL;
    v28 = L"ext";
    *(_QWORD *)&v32 = L"a";
    v22 = (const wchar_t *)(a1 + 8);
    v17 = JsonBuilder::find<>(a1 + 8, Src, &v22, &v32);
    v18 = JsonBuilder::find<>(v16, v30, v17, &v28);
    v19 = JsonBuilder::find<>(v16, v31, v18, &v26);
    JsonBuilder::find<>(v16, &v32, v19, &v24);
    if ( DWORD2(v32) )
    {
      v20 = *(_QWORD *)v32 + 4LL * DWORD2(v32);
      if ( *(_BYTE *)(v20 + 7) == 0xCA )
      {
        if ( *(_DWORD *)(v20 + 8) == 16 )
          v32 = *(_OWORD *)JsonValue::Data((JsonValue *)v20, 0LL);
        else
          v32 = 0uLL;
        v21 = (void **)Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)&v32, 1);
        std::wstring::operator=((void **)a3, v21);
        std::wstring::_Tidy(Src, 1, 0LL);
        *(_DWORD *)(a3 + 32) = 15;
        return 1;
      }
    }
  }
  return 0;
}
