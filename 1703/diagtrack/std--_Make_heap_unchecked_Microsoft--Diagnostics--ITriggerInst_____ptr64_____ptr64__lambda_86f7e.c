/*
 * XREFs of std::_Make_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D35D8
 * Callers:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 * Callees:
 *     std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D383C (std--_Pop_heap_hole_by_index_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64_Mi.c)
 */

__int64 __fastcall std::_Make_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (a2 - a1) >> 3;
  if ( v4 >= 2 )
  {
    result = v4 / 2;
    for ( i = v4 / 2;
          i > 0;
          result = std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
                     a1,
                     i,
                     v4,
                     &v7) )
    {
      --i;
      v7 = *(_QWORD *)(a1 + 8 * i);
    }
  }
  return result;
}
