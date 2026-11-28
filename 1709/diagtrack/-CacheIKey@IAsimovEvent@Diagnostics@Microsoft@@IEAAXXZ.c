/*
 * XREFs of ?CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x18004C854
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x180137E88 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::CacheIKey(Microsoft::Diagnostics::IAsimovEvent *this)
{
  const wchar_t *v1; // rbx
  _OWORD *v3; // rax
  unsigned int v4; // eax
  const void **Unchecked; // rax
  __m128i v6; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  const wchar_t *v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF

  v6.m128i_i32[2] = 0;
  v1 = (const wchar_t *)((char *)this + 8);
  v6.m128i_i64[0] = (__int64)this + 8;
  v9 = L"iKey";
  v10 = 4LL;
  v7 = L"a";
  v8 = 1LL;
  v3 = JsonBuilder::find<>((__int64)this + 8, &v11, (__int64)&v6, (__int64)&v7);
  JsonBuilder::find<>((__int64)v1, &v6, (__int64)v3, (__int64)&v9);
  v4 = v6.m128i_u32[2];
  if ( v6.m128i_i32[2]
    || (LODWORD(v10) = 0,
        v9 = v1,
        v7 = L"iKey",
        v8 = 4LL,
        v6 = *(__m128i *)JsonBuilder::find<>((__int64)v1, &v11, (__int64)&v9, (__int64)&v7),
        (v4 = _mm_cvtsi128_si32(_mm_srli_si128(v6, 8))) != 0) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v6.m128i_i64[0] + 4LL * v4 + 7) == 0xF5 )
    {
      Unchecked = (const void **)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v11);
      std::wstring::assign((char *)this + 120, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
    }
  }
}
