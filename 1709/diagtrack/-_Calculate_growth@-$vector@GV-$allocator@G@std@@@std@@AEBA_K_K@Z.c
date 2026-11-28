/*
 * XREFs of ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x1801AB1F0
 * Callers:
 *     ??$emplace_back@AEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXAEBG@Z @ 0x1801AAB10 (--$emplace_back@AEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXAEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<unsigned short>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 1;
  v3 = v2 >> 1;
  if ( v2 > 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
