/*
 * XREFs of ?_Change_array@?$vector@IV?$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z @ 0x1801786BC
 * Callers:
 *     std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x180174E9C (std--vector_unsigned_int_std--allocator_bool___--_Resize__lambda_d62028848358d3f71c2955cef7141c4.c)
 *     ??$emplace_back@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x180183980 (--$emplace_back@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2, 4uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4 * a3;
  result = a2 + 4 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
