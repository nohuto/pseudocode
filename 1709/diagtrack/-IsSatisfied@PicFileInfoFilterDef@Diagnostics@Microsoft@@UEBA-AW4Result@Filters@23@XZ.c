/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1800FE130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180004EA0 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1800073C4 (IsPicRetrieveFileInfoPresent.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180090118 (-at@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB45C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x1800F9DD4 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AW4Result@Filters@23@JW4Compariso.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800FF548 (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4Result@Filters@23@AEAK@Z @ 0x1800FFD64 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_t.c)
 *     _lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator() @ 0x180102588 (_lambda_5b2aded6624bf773c72fc97537b4ae8f_--operator().c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x1801ABFA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801ABFA4.c)
 */

// Hidden C++ exception states: #wind=65 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int64 *v4; // rcx
  int v5; // eax
  _QWORD **v6; // r12
  _QWORD *v7; // rbx
  unsigned int v8; // r14d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  int v18; // r14d
  char *v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  _WORD **v33; // [rsp+50h] [rbp-188h] BYREF
  unsigned int v34; // [rsp+58h] [rbp-180h] BYREF
  __int128 v35; // [rsp+60h] [rbp-178h] BYREF
  __int64 v36; // [rsp+70h] [rbp-168h]
  int v37; // [rsp+78h] [rbp-160h] BYREF
  int v38; // [rsp+7Ch] [rbp-15Ch] BYREF
  __int128 v39; // [rsp+80h] [rbp-158h] BYREF
  int *v40; // [rsp+90h] [rbp-148h]
  char v41; // [rsp+98h] [rbp-140h]
  __int64 v42; // [rsp+A0h] [rbp-138h]
  _WORD ***v43; // [rsp+A8h] [rbp-130h]
  char v44; // [rsp+B0h] [rbp-128h]
  char v45[32]; // [rsp+B8h] [rbp-120h] BYREF
  char v46[32]; // [rsp+D8h] [rbp-100h] BYREF
  char v47[32]; // [rsp+F8h] [rbp-E0h] BYREF
  char v48[32]; // [rsp+118h] [rbp-C0h] BYREF
  char v49[32]; // [rsp+138h] [rbp-A0h] BYREF
  unsigned __int64 v50[4]; // [rsp+158h] [rbp-80h] BYREF
  _WORD v51[8]; // [rsp+178h] [rbp-60h] BYREF
  __m128i si128; // [rsp+188h] [rbp-50h]
  int v53; // [rsp+198h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v42 = -2LL;
  v34 = 0;
  v38 = 0;
  *(_QWORD *)&v35 = a1;
  *((_QWORD *)&v35 + 1) = &v34;
  v39 = v35;
  v40 = &v38;
  v41 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v51[0] = 0;
  v53 = 0;
  v33 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  std::wstring::wstring((__int64)v50);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v50, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v50);
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, v50, &v34, &v37) )
  {
    v2 = v34;
    std::wstring::_Tidy_deallocate((__int64)v50);
    std::vector<std::wstring>::_Tidy((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)v51);
    v41 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v39);
    return v2;
  }
  if ( v37 != -1 )
  {
    if ( (v37 & 0x10) != 0 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        91LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)0x80070057LL);
    }
    if ( !IsPicRetrieveFileInfoPresent() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)0x80004001LL);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::vector<std::wstring>::_Tidy((__int64)&v35);
      std::wstring::_Tidy_deallocate((__int64)v51);
      v41 = 0;
      lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v39);
      return 2LL;
    }
    v4 = v50;
    if ( v50[3] >= 8 )
      v4 = (unsigned __int64 *)v50[0];
    v5 = PicRetrieveFileInfo(v4, 16LL, &v33);
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v5);
    v43 = &v33;
    v44 = 1;
    v6 = *(_QWORD ***)(a1 + 80);
    v7 = *v6;
    v8 = v34;
    while ( 1 )
    {
      if ( v7 == v6 )
      {
LABEL_57:
        PicFreeFileInfo(v33);
        std::wstring::_Tidy_deallocate((__int64)v50);
        std::vector<std::wstring>::_Tidy((__int64)&v35);
        std::wstring::_Tidy_deallocate((__int64)v51);
        v41 = 0;
        lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v39);
        return v8;
      }
      v9 = *(_DWORD *)(a1 + 136);
      if ( v9 > 7 )
        break;
      if ( v9 == 7 )
      {
        std::wstring::wstring(v48, v33[4]);
        v24 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v23, v48, &v35);
        if ( v24 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            131LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v48, &word_1801BC754);
        v25 = std::vector<std::wstring>::at(&v35, 2uLL);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v25,
                v48,
                0LL,
                v45,
                v7 + 2,
                v47,
                0,
                v46,
                8,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
LABEL_54:
        v19 = v46;
        goto LABEL_55;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        std::wstring::wstring(v49, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v48, *v33);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v48,
                v45,
                0LL,
                v47,
                v7 + 2,
                v46,
                0,
                v49,
                1,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v46);
        goto LABEL_33;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        std::wstring::wstring(v49, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v48, v33[1]);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v48,
                v45,
                0LL,
                v47,
                v7 + 2,
                v46,
                0,
                v49,
                1,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v46);
        goto LABEL_33;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        std::wstring::wstring(v49, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v48, v33[2]);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v48,
                v45,
                0LL,
                v47,
                v7 + 2,
                v46,
                0,
                v49,
                1,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v46);
        goto LABEL_33;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          std::wstring::wstring(v45, v33[4]);
          v21 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v20, v45, &v35);
          if ( v21 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              123LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
              (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::wstring(v49, &word_1801BC754);
          std::wstring::wstring(v46, &word_1801BC754);
          std::wstring::wstring(v47, &word_1801BC754);
          std::wstring::wstring(v45, &word_1801BC754);
          v22 = std::vector<std::wstring>::at(&v35, 0LL);
          v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  v22,
                  v45,
                  0LL,
                  v47,
                  v7 + 2,
                  v46,
                  0,
                  v49,
                  8,
                  *(_DWORD *)(a1 + 140),
                  v33);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
          goto LABEL_33;
        }
        if ( v14 != 1 )
          goto LABEL_46;
        std::wstring::wstring(v49, v33[4]);
        v16 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v15, v49, &v35);
        if ( v16 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            127LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate((__int64)v49);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v49, &word_1801BC754);
        v17 = std::vector<std::wstring>::at(&v35, 1uLL);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v17,
                v49,
                0LL,
                v46,
                v7 + 2,
                v47,
                0,
                v45,
                8,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v49);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v47);
        v19 = v45;
      }
      else
      {
        std::wstring::wstring(v48, &word_1801BC754);
        std::wstring::wstring(v49, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, v33[3]);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v45,
                v47,
                0LL,
                v46,
                v7 + 2,
                v49,
                0,
                v48,
                1,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v49);
        v19 = v48;
      }
LABEL_55:
      std::wstring::_Tidy_deallocate((__int64)v19);
      v8 = Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v18, *(_DWORD *)(a1 + 140));
      v34 = v8;
      if ( v8 == 1 )
        goto LABEL_57;
      v7 = (_QWORD *)*v7;
    }
    v26 = v9 - 8;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
LABEL_46:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x97,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL);
            std::wstring::wstring(v49, &word_1801BC754);
            std::wstring::wstring(v46, &word_1801BC754);
            std::wstring::wstring(v47, &word_1801BC754);
            std::wstring::wstring(v45, &word_1801BC754);
            std::wstring::wstring(v48, v33[8]);
            v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                    v48,
                    v45,
                    0LL,
                    v47,
                    v7 + 2,
                    v46,
                    0,
                    v49,
                    1,
                    *(_DWORD *)(a1 + 140),
                    v33);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)v45);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)v46);
          }
          else
          {
            std::wstring::wstring(v49, &word_1801BC754);
            std::wstring::wstring(v46, &word_1801BC754);
            std::wstring::wstring(v47, &word_1801BC754);
            std::wstring::wstring(v45, &word_1801BC754);
            std::wstring::wstring(v48, v33[7]);
            v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                    v48,
                    v45,
                    0LL,
                    v47,
                    v7 + 2,
                    v46,
                    0,
                    v49,
                    1,
                    *(_DWORD *)(a1 + 140),
                    v33);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)v45);
            std::wstring::_Tidy_deallocate((__int64)v47);
            std::wstring::_Tidy_deallocate((__int64)v46);
          }
        }
        else
        {
          std::wstring::wstring(v49, &word_1801BC754);
          std::wstring::wstring(v46, &word_1801BC754);
          std::wstring::wstring(v47, &word_1801BC754);
          std::wstring::wstring(v45, &word_1801BC754);
          std::wstring::wstring(v48, v33[6]);
          v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  v48,
                  v45,
                  0LL,
                  v47,
                  v7 + 2,
                  v46,
                  0,
                  v49,
                  1,
                  *(_DWORD *)(a1 + 140),
                  v33);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v47);
          std::wstring::_Tidy_deallocate((__int64)v46);
        }
      }
      else
      {
        std::wstring::wstring(v49, &word_1801BC754);
        std::wstring::wstring(v46, &word_1801BC754);
        std::wstring::wstring(v47, &word_1801BC754);
        std::wstring::wstring(v45, &word_1801BC754);
        std::wstring::wstring(v48, v33[5]);
        v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v48,
                v45,
                0LL,
                v47,
                v7 + 2,
                v46,
                0,
                v49,
                1,
                *(_DWORD *)(a1 + 140),
                v33);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v46);
      }
LABEL_33:
      v19 = v49;
      goto LABEL_55;
    }
    std::wstring::wstring(v48, v33[4]);
    v31 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v30, v48, &v35);
    if ( v31 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        135LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v31);
    std::wstring::_Tidy_deallocate((__int64)v48);
    std::wstring::wstring(v46, &word_1801BC754);
    std::wstring::wstring(v47, &word_1801BC754);
    std::wstring::wstring(v45, &word_1801BC754);
    std::wstring::wstring(v48, &word_1801BC754);
    v32 = std::vector<std::wstring>::at(&v35, 3uLL);
    v18 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            v32,
            v48,
            0LL,
            v45,
            v7 + 2,
            v47,
            0,
            v46,
            8,
            *(_DWORD *)(a1 + 140),
            v33);
    std::wstring::_Tidy_deallocate((__int64)v48);
    std::wstring::_Tidy_deallocate((__int64)v45);
    std::wstring::_Tidy_deallocate((__int64)v47);
    goto LABEL_54;
  }
  if ( *(_BYTE *)(a1 + 144) )
  {
    std::wstring::_Tidy_deallocate((__int64)v50);
    std::vector<std::wstring>::_Tidy((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)v51);
    v41 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v39);
    return 1LL;
  }
  else
  {
    std::wstring::_Tidy_deallocate((__int64)v50);
    std::vector<std::wstring>::_Tidy((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)v51);
    v41 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v39);
    return 0LL;
  }
}
