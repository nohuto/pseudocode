/*
 * XREFs of ?_Calculate_growth@?$vector@IV?$allocator@_N@std@@@std@@AEBA_K_K@Z @ 0x180179ED0
 * Callers:
 *     std::vector_unsigned_int_std::allocator_bool___::_Resize__lambda_d62028848358d3f71c2955cef7141c4c___ @ 0x1801798A0 (std--vector_unsigned_int_std--allocator_bool___--_Resize__lambda_d62028848358d3f71c2955cef7141c4.c)
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x180186928 (--$_Assign_range@PEAI@-$vector@IV-$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<unsigned int>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 2;
  v3 = v2 >> 1;
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
