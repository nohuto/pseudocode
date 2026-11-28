/*
 * XREFs of ?CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800C9D4C
 * Callers:
 *     ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C (-RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::CacheIKey(Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int64 *v1; // rbx
  _OWORD *v3; // rax
  unsigned int v4; // eax
  JsonValue *v5; // rdx
  char **Unchecked; // rax
  __m128i v7; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF

  v7.m128i_i32[2] = 0;
  v1 = (__int64 *)((char *)this + 8);
  v7.m128i_i64[0] = (__int64)this + 8;
  *(_QWORD *)&v9 = L"iKey";
  *((_QWORD *)&v9 + 1) = 4LL;
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v8 + 1) = 1LL;
  v3 = JsonBuilder::find<>((__int64 *)this + 1, &v10, (__int64)&v7, &v8);
  JsonBuilder::find<>(v1, &v7, (__int64)v3, &v9);
  v4 = v7.m128i_u32[2];
  if ( v7.m128i_i32[2]
    || (DWORD2(v9) = 0,
        *(_QWORD *)&v9 = v1,
        *(_QWORD *)&v8 = L"iKey",
        *((_QWORD *)&v8 + 1) = 4LL,
        v7 = *(__m128i *)JsonBuilder::find<>(v1, &v10, (__int64)&v9, &v8),
        (v4 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8))) != 0) )
  {
    v5 = (JsonValue *)(*(_QWORD *)v7.m128i_i64[0] + 4LL * v4);
    if ( *((_BYTE *)v5 + 7) == 0xF5 )
    {
      Unchecked = JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                    (__int64)&v10,
                    v5);
      std::wstring::assign((char *)this + 80, *Unchecked, _mm_srli_si128(*(__m128i *)Unchecked, 8).m128i_u64[0]);
    }
  }
}
