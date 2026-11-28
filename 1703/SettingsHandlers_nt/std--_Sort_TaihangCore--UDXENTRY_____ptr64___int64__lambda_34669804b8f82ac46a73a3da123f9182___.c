/*
 * XREFs of std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271D88
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271D88 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180273388 (-GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV-$vector@UUDXENTRY@TaihangCore@@V-$allo.c)
 * Callees:
 *     std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_ @ 0x180271954 (std--_Insertion_sort1_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__.c)
 *     std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271A44 (std--_Make_heap_TaihangCore--UDXENTRY_____ptr64___int64_TaihangCore--UDXENTRY__lambda_34669804b8.c)
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271D88 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271F28 (std--_Sort_heap_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180272040 (std--_Unguarded_partition_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f91.c)
 */

unsigned __int64 __fastcall std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v7 = a2 - a1;
  v8 = 0x8888888888888889uLL;
  v9 = a1;
  result = (unsigned __int64)(a2 - a1 + ((unsigned __int128)((a2 - a1) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63;
  v11 = (a2 - a1) / 60;
  if ( v11 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v7) = a4;
    std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
      &v13,
      v9,
      v4,
      v7);
    v12 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v12) = a4;
    if ( (v13 - v9) / 60 >= (v4 - v14) / 60 )
    {
      std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(v14, v4, a3, v12);
      v4 = v13;
    }
    else
    {
      std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(v9, v13, a3, v12);
      v9 = v14;
    }
    v8 = 0x8888888888888889uLL;
    result = 0x8888888888888889uLL * (v4 - v9);
    v11 = (v4 - v9) / 60 + v4 - v9;
  }
  while ( v11 > 32 );
  if ( v11 <= 32 )
  {
LABEL_11:
    if ( v11 > 1 )
      return std::_Insertion_sort1_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182__TaihangCore::UDXENTRY_(
               v9,
               v4);
  }
  else
  {
    if ( (v4 - v9) / 60 > 1 )
      std::_Make_heap_TaihangCore::UDXENTRY_____ptr64___int64_TaihangCore::UDXENTRY__lambda_34669804b8f82ac46a73a3da123f9182___(
        v9,
        v4);
    LOBYTE(v8) = a4;
    return std::_Sort_heap_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(v9, v4, v8);
  }
  return result;
}
