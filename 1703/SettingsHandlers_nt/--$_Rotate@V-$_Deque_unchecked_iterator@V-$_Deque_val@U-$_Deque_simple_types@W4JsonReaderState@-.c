/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@_JW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@00PEA_JPEAW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1800DC334
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@V10@00@Z @ 0x1800DF884 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader.c)
 * Callees:
 *     <none>
 */

__m128i *__fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>,__int64,enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>(
        __m128i *a1,
        __int64 a2,
        __int64 a3)
{
  __m128i *result; // rax
  __int64 v6; // r8
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rt2
  unsigned __int64 v13; // rsi
  __m128i *v14; // rax
  __m128i v15; // xmm1
  unsigned __int64 v16; // rdi
  __int64 v17; // r8
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __m128i v24; // [rsp+0h] [rbp-60h]
  __int128 v25; // [rsp+10h] [rbp-50h]
  __int128 v26; // [rsp+10h] [rbp-50h]
  __int128 v27; // [rsp+10h] [rbp-50h]
  __m128i v28; // [rsp+20h] [rbp-40h] BYREF
  __int128 v29; // [rsp+30h] [rbp-30h] BYREF
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  __int128 v31; // [rsp+50h] [rbp-10h] BYREF

  result = (__m128i *)a1->m128i_i64[1];
  v6 = *(_QWORD *)(a3 + 8);
  v7 = *(_QWORD *)(a2 + 8) - (_QWORD)result;
  v8 = v7;
  v9 = v6 - (_QWORD)result;
  v10 = v6 - (_QWORD)result;
  if ( *(__m128i **)(a2 + 8) != result )
  {
    do
    {
      v11 = v10;
      v10 = v8;
      v12 = v11 % v8;
      result = (__m128i *)(v11 / v8);
      v8 = v12;
    }
    while ( v12 );
  }
  if ( v10 < v9 )
  {
    while ( v10 > 0 )
    {
      v24.m128i_i64[0] = a1->m128i_i64[0];
      v13 = v10 + _mm_srli_si128(*a1, 8).m128i_u64[0];
      v24.m128i_i64[1] = v13;
      if ( v13 + v7 == v6 )
      {
        v14 = &v28;
        v28 = *a1;
      }
      else
      {
        *(_QWORD *)&v25 = a1->m128i_i64[0];
        *((_QWORD *)&v25 + 1) = v13 + v7;
        v14 = (__m128i *)&v29;
        v29 = v25;
      }
      v15 = *v14;
      v16 = v14->m128i_u64[1];
      do
      {
        v17 = v24.m128i_i64[1];
        v18 = v16 & 3;
        v19 = v24.m128i_i64[0];
        v24 = v15;
        v20 = *(_QWORD *)(*(_QWORD *)(v15.m128i_i64[0] + 8)
                        + 8 * ((v16 >> 2) & (*(_QWORD *)(v15.m128i_i64[0] + 16) - 1LL)));
        v21 = v17;
        v22 = v17 & 3;
        v23 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8 * ((v21 >> 2) & (*(_QWORD *)(v19 + 16) - 1LL)));
        LODWORD(v19) = *(_DWORD *)(v23 + 4 * v22);
        *(_DWORD *)(v23 + 4 * v22) = *(_DWORD *)(v20 + 4 * v18);
        *(_DWORD *)(v20 + 4 * v18) = v19;
        v6 = *(_QWORD *)(a3 + 8);
        if ( v7 >= (__int64)(v6 - v16) )
        {
          *(_QWORD *)&v27 = a1->m128i_i64[0];
          *((_QWORD *)&v27 + 1) = v7 - (v6 - v16) + _mm_srli_si128(*a1, 8).m128i_u64[0];
          result = (__m128i *)&v31;
          v31 = v27;
        }
        else
        {
          *(_QWORD *)&v26 = v15.m128i_i64[0];
          *((_QWORD *)&v26 + 1) = v16 + v7;
          result = (__m128i *)&v30;
          v30 = v26;
        }
        v15 = *result;
        v16 = _mm_srli_si128(*result, 8).m128i_u64[0];
      }
      while ( v16 != v13 );
      --v10;
    }
  }
  return result;
}
