/*
 * XREFs of ??$_Reverse@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@0Ubidirectional_iterator_tag@0@@Z @ 0x1803B95A8
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@00@Z @ 0x1803BA6D0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSON.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Reverse<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>>(
        __m128i *a1,
        __m128i *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // rdx
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx

  while ( 1 )
  {
    result = a2->m128i_i64[1];
    if ( a1->m128i_i64[1] == result )
      break;
    a2->m128i_i64[1] = --result;
    if ( a1->m128i_i64[1] == result )
      break;
    v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v6 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    v7 = (v5 >> 2) & (*(_QWORD *)(a2->m128i_i64[0] + 16) - 1LL);
    v8 = v5 & 3;
    v9 = *(_QWORD *)(*(_QWORD *)(a2->m128i_i64[0] + 8) + 8 * v7);
    v10 = v6 & 3;
    v11 = *(_QWORD *)(*(_QWORD *)(a1->m128i_i64[0] + 8) + 8 * ((*(_QWORD *)(a1->m128i_i64[0] + 16) - 1LL) & (v6 >> 2)));
    v12 = *(_DWORD *)(v11 + 4 * v10);
    *(_DWORD *)(v11 + 4 * v10) = *(_DWORD *)(v9 + 4 * v8);
    *(_DWORD *)(v9 + 4 * v8) = v12;
    ++a1->m128i_i64[1];
  }
  return result;
}
