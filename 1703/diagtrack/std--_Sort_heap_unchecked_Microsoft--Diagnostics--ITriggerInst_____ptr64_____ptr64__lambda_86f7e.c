/*
 * XREFs of std::_Sort_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3904
 * Callers:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 * Callees:
 *     std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D383C (std--_Pop_heap_hole_by_index_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64_Mi.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  result = (a2 - a1) >> 3;
  if ( result >= 2 )
  {
    v5 = (__int64 *)(a2 - 8);
    v6 = -a1;
    v7 = 8 - a1;
    do
    {
      v8 = *v5;
      *v5 = *(_QWORD *)a1;
      std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        a1,
        0LL,
        ((__int64)v5-- + v6) >> 3,
        &v8);
      result = ((__int64)v5 + v7) >> 3;
    }
    while ( result >= 2 );
  }
  return result;
}
