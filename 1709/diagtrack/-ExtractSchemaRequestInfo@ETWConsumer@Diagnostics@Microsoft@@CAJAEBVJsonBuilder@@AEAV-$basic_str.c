/*
 * XREFs of ?ExtractSchemaRequestInfo@ETWConsumer@Diagnostics@Microsoft@@CAJAEBVJsonBuilder@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18000EF90
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800AFD38 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ExtractSchemaRequestInfo(const wchar_t *a1, void *a2, void *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9[4]; // [rsp+20h] [rbp-30h] BYREF
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  const wchar_t *v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  LODWORD(v13) = 0;
  v10 = L"data";
  v11 = 4LL;
  v12 = a1;
  JsonBuilder::find<>(a1, v9, &v12, &v10);
  if ( v9[2] )
  {
    v13 = 4LL;
    v12 = L"Name";
    JsonBuilder::find<>(a1, &v10, v9, &v12);
    if ( (_DWORD)v11 )
    {
      if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * (unsigned int)v11 + 7) == 0xF5 )
      {
        _mm_srli_si128(
          *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v12),
          8);
        std::wstring::assign(a2);
        v13 = 5LL;
        v12 = L"CsSig";
        JsonBuilder::find<>(a1, &v10, v9, &v12);
        if ( !(_DWORD)v11 )
        {
          v6 = -2147023728;
          v7 = 2441LL;
          goto LABEL_13;
        }
        if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * (unsigned int)v11 + 7) == 0xF5 )
        {
          JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v12);
          std::wstring::assign(a3);
          return 0LL;
        }
        v7 = 2442LL;
      }
      else
      {
        v7 = 2436LL;
      }
      v6 = -2147023092;
      goto LABEL_13;
    }
    v6 = -2147023728;
    v7 = 2435LL;
  }
  else
  {
    v6 = -2147023728;
    v7 = 2431LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v6,
    v9[0]);
  return v6;
}
