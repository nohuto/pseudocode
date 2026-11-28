/*
 * XREFs of ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38
 * Callers:
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CBE4 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@AEBV-$vector@.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180067094 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800670B0 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z @ 0x1800670D8 (-ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z.c)
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v4; // xmm1
  __int64 *v5; // rax
  unsigned __int64 v6; // r9
  __int64 i; // r15
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  unsigned __int32 Impl; // eax
  __int64 v15; // r12
  __int64 v16; // r13
  unsigned int Index; // esi
  JsonBuilder *v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // esi
  __int64 v22; // r12
  JsonBuilder *v23; // rcx
  unsigned int v24; // r9d
  __m128i v25; // [rsp+20h] [rbp-40h] BYREF
  __m128i v26; // [rsp+30h] [rbp-30h]
  _QWORD v27[2]; // [rsp+40h] [rbp-20h] BYREF
  __m128i v28; // [rsp+50h] [rbp-10h]
  unsigned __int64 v29; // [rsp+B0h] [rbp+50h]

  v4 = *a3;
  v5 = a4;
  v6 = 0LL;
  v25 = *a3;
  for ( i = 0LL; ; i += 40LL )
  {
    v10 = *v5;
    v29 = v6;
    if ( v6 >= (v5[1] - *v5) / 40 )
      break;
    v11 = (_QWORD *)(i + v10);
    v12 = *(_QWORD *)(i + v10 + 16);
    if ( *(_QWORD *)(i + v10 + 24) >= 8uLL )
      v11 = (_QWORD *)*v11;
    v13 = (_QWORD *)(a1 + 8);
    v27[0] = v11;
    v27[1] = v12;
    if ( v25.m128i_i64[0] != a1 + 8 )
      JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
    v28.m128i_i64[0] = a1 + 8;
    Impl = JsonBuilder::FindImpl(a1 + 8, v25.m128i_u32[2], v27);
    v15 = Impl;
    v28.m128i_i32[2] = Impl;
    v4 = v28;
    v25 = v28;
    if ( !Impl )
      goto LABEL_10;
    v16 = Impl;
    if ( *(_BYTE *)(*v13 + 4LL * Impl + 7) == 0xFE )
    {
      JsonBuilder::ThrowIfNotValid((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25);
      Index = 0;
      if ( JsonBuilder::CanIterateOver((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25) )
        Index = JsonBuilder::NextIndex(v19, *(_DWORD *)(*v13 + 4 * v15 + 8));
      JsonBuilder::ThrowIfNotValid((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25);
      if ( JsonBuilder::CanIterateOver((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25) )
        v20 = JsonBuilder::NextIndex(
                (JsonBuilder *)(a1 + 8),
                v15 + ((2 * (unsigned __int64)(*(_DWORD *)(*v13 + 4 * v15 + 4) & 0xFFFFFF) + 15) >> 2));
      if ( v20 == Index )
        goto LABEL_26;
      JsonBuilder::ThrowIfNotValid((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25);
      v21 = 0;
      if ( JsonBuilder::CanIterateOver((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25) )
        v21 = JsonBuilder::NextIndex(
                (JsonBuilder *)(a1 + 8),
                v15 + ((2 * (unsigned __int64)(*(_DWORD *)(*v13 + 4 * v15 + 4) & 0xFFFFFF) + 15) >> 2));
      v22 = 0LL;
      v26.m128i_i64[0] = a1 + 8;
      v26.m128i_i32[2] = v21;
      if ( *(_QWORD *)(i + *a4 + 32) )
      {
        do
        {
          JsonBuilder::ThrowIfNotValid((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25);
          if ( JsonBuilder::CanIterateOver((JsonBuilder *)(a1 + 8), (const struct JsonConstIterator *)&v25) )
            v24 = JsonBuilder::NextIndex(v23, *(_DWORD *)(*v13 + 4 * v16 + 8));
          if ( v21 == v24 )
            goto LABEL_26;
          v21 = JsonBuilder::NextIndex((JsonBuilder *)(a1 + 8), v21);
          v26.m128i_i32[2] = v21;
        }
        while ( (unsigned __int64)++v22 < *(_QWORD *)(i + *a4 + 32) );
      }
      v4 = v26;
      v25 = v26;
    }
    v5 = a4;
    v6 = v29 + 1;
  }
  if ( (unsigned int)*(unsigned __int8 *)(*(_QWORD *)v4.m128i_i64[0]
                                        + 4LL * (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v4, 8))
                                        + 7)
     - 254 > 1 )
  {
LABEL_10:
    *a2 = v4;
    return a2;
  }
LABEL_26:
  v28.m128i_i32[2] = 0;
  v28.m128i_i64[0] = a1 + 8;
  *a2 = v28;
  return a2;
}
