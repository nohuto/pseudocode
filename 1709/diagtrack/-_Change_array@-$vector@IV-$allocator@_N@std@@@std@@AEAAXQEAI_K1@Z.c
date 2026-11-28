/*
 * XREFs of ?_Change_array@?$vector@IV?$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z @ 0x180179F04
 * Callers:
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A1724 (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x1801798A0 (std--vector_unsigned_int_std--allocator_bool___--_Resize__lambda_d62028848358d3f71c2955cef7141c4.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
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
