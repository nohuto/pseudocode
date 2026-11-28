/*
 * XREFs of ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101740
 * Callers:
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101958 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@AEBV-$vector@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18007BBBC (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x18007BBD8 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // r11
  __int64 *v6; // r13
  unsigned int v7; // r10d
  _QWORD *v9; // r9
  __int64 i; // r12
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  JsonBuilder *v16; // rcx
  JsonBuilder *v17; // r9
  __int64 v18; // r10
  int Index; // r11d
  bool CanIterateOver; // r15
  int v21; // eax
  unsigned int v22; // r11d
  __int64 v23; // rax
  unsigned __int64 v24; // r13
  int v25; // eax
  __int64 v26; // r10
  __m128i v27; // xmm0
  __m128i v29; // [rsp+20h] [rbp-40h] BYREF
  __m128i v30; // [rsp+30h] [rbp-30h]
  __m128i v31; // [rsp+40h] [rbp-20h] BYREF
  __int128 v32; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v33; // [rsp+B0h] [rbp+50h]

  v4 = *a3;
  v5 = 0LL;
  v29 = *a3;
  v6 = a4;
  v7 = v29.m128i_u32[2];
  v9 = (_QWORD *)v29.m128i_i64[0];
  for ( i = 0LL; ; i += 40LL )
  {
    v12 = *v6;
    v33 = v5;
    if ( v5 >= (v6[1] - *v6) / 40 )
      break;
    v13 = (_QWORD *)(i + v12);
    if ( *(_QWORD *)(i + v12 + 24) >= 8uLL )
      v13 = (_QWORD *)*v13;
    v31.m128i_i64[1] = *(_QWORD *)(i + v12 + 16);
    v31.m128i_i64[0] = (__int64)v13;
    v29 = *(__m128i *)JsonBuilder::find<>((__int64 *)(a1 + 8), &v32, (__int64)&v29, (__int64)&v31);
    v4 = v29;
    v7 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 8));
    if ( !v7 )
    {
      v27 = v29;
      goto LABEL_25;
    }
    v9 = (_QWORD *)v29.m128i_i64[0];
    v14 = v7;
    v15 = *(_QWORD *)v29.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v29.m128i_i64[0] + 4LL * v7 + 7) == 0xFE )
    {
      CanIterateOver = JsonBuilder::CanIterateOver(
                         (JsonBuilder *)v29.m128i_i64[0],
                         (const struct JsonConstIterator *)&v29);
      if ( CanIterateOver )
        Index = JsonBuilder::NextIndex(v16, *(_DWORD *)(v15 + 4 * v18 + 8));
      v21 = 0;
      if ( CanIterateOver )
        v21 = JsonBuilder::NextIndex(
                v17,
                (unsigned int)v18
              + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v15 + 4 * v18 + 4) & 0xFFFFFF) + 15) >> 2));
      if ( v21 == Index )
        goto LABEL_24;
      v22 = 0;
      if ( CanIterateOver )
        v22 = JsonBuilder::NextIndex(
                v17,
                (unsigned int)v18
              + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v15 + 4 * v18 + 4) & 0xFFFFFF) + 15) >> 2));
      v23 = *v6;
      v30.m128i_i64[0] = (__int64)v17;
      v30.m128i_i32[2] = v22;
      v24 = *(_QWORD *)(i + v23 + 32);
      if ( v24 )
      {
        do
        {
          v25 = 0;
          if ( CanIterateOver )
            v25 = JsonBuilder::NextIndex(v17, *(_DWORD *)(v15 + 4 * v14 + 8));
          if ( v22 == v25 )
            goto LABEL_24;
          v30.m128i_i32[2] = JsonBuilder::NextIndex(v17, v22);
          v22 = v30.m128i_u32[2];
        }
        while ( v26 + 1 < v24 );
      }
      v4 = v30;
      v6 = a4;
      v29 = v30;
      v7 = v30.m128i_u32[2];
      v9 = (_QWORD *)v30.m128i_i64[0];
    }
    v5 = v33 + 1;
  }
  if ( (unsigned int)*(unsigned __int8 *)(*v9 + 4LL * v7 + 7) - 254 > 1 )
  {
    *a2 = v4;
    return a2;
  }
LABEL_24:
  v31.m128i_i32[2] = 0;
  v31.m128i_i64[0] = a1 + 8;
  v27 = v31;
LABEL_25:
  *a2 = v27;
  return a2;
}
