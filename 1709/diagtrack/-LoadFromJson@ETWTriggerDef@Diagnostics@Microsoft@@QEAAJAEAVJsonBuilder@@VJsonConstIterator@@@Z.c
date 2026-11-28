/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180132274
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x18012DD30 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180157918 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180157A08 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180157A6C (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180157AB0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rcx
  double v9; // xmm0_8
  __int64 Unchecked; // rcx
  __int64 v11; // rcx
  const void **v12; // rax
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  try
  {
    *(_QWORD *)&v13 = L"etwType";
    *((_QWORD *)&v13 + 1) = 7LL;
    JsonBuilder::find<>(a2, &v15, a3, (__int64)&v13);
    if ( !DWORD2(v15) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    v8 = *(_QWORD *)v15 + 4LL * DWORD2(v15);
    switch ( *(unsigned __int8 *)(v8 + 7) )
    {
      case 0xF6u:
        Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v8);
        if ( Unchecked < 0 )
          goto LABEL_51;
        break;
      case 0xF7u:
        Unchecked = JsonImplementType<__int64>::GetUnchecked(v8);
        break;
      case 0xF8u:
        v9 = JsonImplementType<double>::GetUnchecked(v8);
        if ( v9 < -9.223372036854776e18 || v9 >= 9.223372036854776e18 )
          goto LABEL_51;
        Unchecked = (unsigned int)(int)v9;
        break;
      default:
        goto LABEL_51;
    }
    if ( (unsigned __int64)(Unchecked + 0x80000000LL) <= 0xFFFFFFFF )
    {
      if ( (int)Unchecked < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( (int)Unchecked >= 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      *(_BYTE *)(a1 + 73) = Unchecked;
      *(_QWORD *)&v15 = L"providerId";
      *((_QWORD *)&v15 + 1) = 10LL;
      JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
      if ( !DWORD2(v13) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      v11 = *(_QWORD *)v13 + 4LL * DWORD2(v13);
      if ( *(_BYTE *)(v11 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v11 + 8) == 16 )
          v15 = *(_OWORD *)JsonValue::Data((JsonValue *)v11, 0LL);
        else
          v15 = 0uLL;
        *(_OWORD *)(a1 + 40) = v15;
        *(_QWORD *)&v15 = L"keywords";
        *((_QWORD *)&v15 + 1) = 8LL;
        JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
        if ( !DWORD2(v13) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v13 + 4LL * DWORD2(v13),
                                 a1 + 64) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          return 2147944204LL;
        }
        *(_QWORD *)&v15 = L"level";
        *((_QWORD *)&v15 + 1) = 5LL;
        JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
        if ( !DWORD2(v13) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007000DLL);
          return 2147942413LL;
        }
        if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v13 + 4LL * DWORD2(v13), &v13)
          && (unsigned __int64)v13 < 0x100 )
        {
          *(_BYTE *)(a1 + 72) = v13;
          if ( !*(_BYTE *)(a1 + 73) )
          {
            *(_QWORD *)&v15 = L"id";
            *((_QWORD *)&v15 + 1) = 2LL;
            JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
            if ( !DWORD2(v13) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v13 + 4LL * DWORD2(v13),
                                     &v13)
              || (unsigned __int64)v13 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 56) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1CC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 56) = v13;
            *(_QWORD *)&v15 = L"ver";
            *((_QWORD *)&v15 + 1) = 3LL;
            JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
            if ( !DWORD2(v13) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007000DLL);
              return 2147942413LL;
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v13 + 4LL * DWORD2(v13),
                                     &v13)
              || (unsigned __int64)v13 >= 0x100000000LL )
            {
              *(_DWORD *)(a1 + 60) = 0;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                (const char *)0x8007070CLL);
              return 2147944204LL;
            }
            *(_DWORD *)(a1 + 60) = v13;
            return 0LL;
          }
          *(_QWORD *)&v15 = L"name";
          *((_QWORD *)&v15 + 1) = 4LL;
          JsonBuilder::find<>(a2, &v13, a3, (__int64)&v15);
          if ( !DWORD2(v13) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
              (const char *)0x8007000DLL);
            return 2147942413LL;
          }
          if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * DWORD2(v13) + 7) == 0xF5 )
          {
            v12 = (const void **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v15);
            std::wstring::wstring((__int64)v16, *v12, _mm_srli_si128(*(__m128i *)v12, 8).m128i_u64[0]);
            std::wstring::operator=((_OWORD *)(a1 + 8), (__int64)v16);
            std::wstring::_Tidy_deallocate((__int64)v16);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          return 2147944204LL;
        }
        else
        {
          *(_BYTE *)(a1 + 72) = 0;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007070CLL);
          return 2147944204LL;
        }
      }
      else
      {
        v15 = 0uLL;
        *(_OWORD *)(a1 + 40) = 0uLL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    result = 2147944204LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v6);
  }
  return result;
}
