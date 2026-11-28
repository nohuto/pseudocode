/*
 * XREFs of ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101958
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E3780 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EB500 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101740 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(__int64 a1, __m128i *a2, __int64 *a3)
{
  __m128i v6; // xmm0
  __int64 *v7; // rsi
  __m128i *result; // rax
  __m128i v9; // [rsp+20h] [rbp-30h] BYREF
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF

  if ( (a3[1] - *a3) / 40 )
  {
    v9.m128i_i32[2] = 0;
    v7 = (__int64 *)(a1 + 8);
    v9.m128i_i64[0] = a1 + 8;
    v11 = v9;
    v10.m128i_i64[0] = (__int64)L"a";
    v10.m128i_i64[1] = 1LL;
    JsonBuilder::find<>((__int64 *)(a1 + 8), &v9, (__int64)&v11, (__int64)&v10);
    if ( v9.m128i_i32[2]
      && (v11 = v9, Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v10, &v11, a3), v10.m128i_i32[2]) )
    {
      v6 = v10;
    }
    else
    {
      v10.m128i_i32[2] = 0;
      v10.m128i_i64[0] = (__int64)v7;
      v11.m128i_i64[0] = (__int64)L"data";
      v11.m128i_i64[1] = 4LL;
      JsonBuilder::find<>(v7, &v9, (__int64)&v10, (__int64)&v11);
      if ( !v9.m128i_i32[2]
        || ((v11.m128i_i64[1] = 8LL,
             v11.m128i_i64[0] = (__int64)L"baseData",
             JsonBuilder::find<>(v7, &v10, (__int64)&v9, (__int64)&v11),
             !v10.m128i_i32[2])
         || (Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v11, &v10, a3), !v11.m128i_i32[2]))
        && (v10 = v9, Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v11, &v10, a3), !v11.m128i_i32[2]) )
      {
        v11.m128i_i32[2] = 0;
        v11.m128i_i64[0] = (__int64)v7;
      }
      v6 = v11;
    }
  }
  else
  {
    v9.m128i_i32[2] = 0;
    v9.m128i_i64[0] = a1 + 8;
    v6 = v9;
  }
  result = a2;
  *a2 = v6;
  return result;
}
