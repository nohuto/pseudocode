/*
 * XREFs of ??$_Reverse@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@0Ubidirectional_iterator_tag@0@@Z @ 0x1802BC988
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@00@Z @ 0x1802BDD54 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSON.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Reverse<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>>(
        __m128i *_First,
        __m128i *_Last,
        std::bidirectional_iterator_tag a3)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // xmm0_8
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r10
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v11; // r9
  unsigned __int64 v12; // r8
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v13; // rdx
  bond::JSONReader<bond::InputBuffer>::JsonReaderState v14; // ecx

  while ( 1 )
  {
    v5 = _Last->m128i_u64[1];
    if ( _First->m128i_i64[1] == v5 )
      break;
    v6 = v5 - 1;
    _Last->m128i_i64[1] = v6;
    if ( _First->m128i_i64[1] == v6 )
      break;
    v7 = _mm_srli_si128(*_Last, 8).m128i_u64[0];
    v8 = _mm_srli_si128(*_First, 8).m128i_u64[0];
    v9 = (v7 >> 2) & (*(_QWORD *)(_Last->m128i_i64[0] + 16) - 1LL);
    v10 = v7 & 3;
    v11 = *(bond::JSONReader<bond::InputBuffer>::JsonReaderState **)(*(_QWORD *)(_Last->m128i_i64[0] + 8) + 8 * v9);
    v12 = v8 & 3;
    v13 = *(bond::JSONReader<bond::InputBuffer>::JsonReaderState **)(*(_QWORD *)(_First->m128i_i64[0] + 8)
                                                                   + 8
                                                                   * ((*(_QWORD *)(_First->m128i_i64[0] + 16) - 1LL) & (v8 >> 2)));
    v14 = v13[v12];
    v13[v12] = v11[v10];
    v11[v10] = v14;
    ++_First->m128i_i64[1];
  }
}
