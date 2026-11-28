/*
 * XREFs of std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D383C
 * Callers:
 *     std::_Make_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D35D8 (std--_Make_heap_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86f7e.c)
 *     std::_Sort_heap_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3904 (std--_Sort_heap_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86f7e.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64_Microsoft::Diagnostics::ITriggerInst_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // rdi
  __int64 i; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax

  v4 = a2;
  v5 = a2;
  v6 = (a3 - 1) / 2;
  if ( a2 < v6 )
  {
    do
    {
      v4 = 2 * v4 + 2;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 8 * v4) + 24LL) < *(_QWORD *)(*(_QWORD *)(a1 + 8 * v4 - 8) + 24LL) )
        --v4;
      *(_QWORD *)(a1 + 8 * v5) = *(_QWORD *)(a1 + 8 * v4);
      v5 = v4;
    }
    while ( v4 < v6 );
  }
  if ( v4 == v6 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8 * v5) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v5 = a3 - 1;
  }
  for ( i = v5 - 1; ; i = v9 - 1 )
  {
    v9 = i / 2;
    if ( a2 >= v5 )
      break;
    v8 = *(_QWORD *)(a1 + 8 * v9);
    if ( *(_QWORD *)(v8 + 24) >= *(_QWORD *)(*a4 + 24) )
      break;
    *(_QWORD *)(a1 + 8 * v5) = v8;
    v5 = v9;
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * v5) = *a4;
  return result;
}
