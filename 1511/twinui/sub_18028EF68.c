/*
 * XREFs of sub_18028EF68 @ 0x18028EF68
 * Callers:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1801E0F44 @ 0x1801E0F44 (sub_1801E0F44.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_18028EF68(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  size_t v5; // rbx

  result = -1LL;
  do
    ++result;
  while ( a2[result] );
  if ( result )
  {
    v5 = 2 * result + 2;
    result = (__int64)malloc(v5);
    *(_QWORD *)(a1 + 16) = result;
    if ( result )
    {
      *(_BYTE *)(a1 + 24) = 1;
      return (__int64)memcpy((void *)result, a2, v5);
    }
  }
  return result;
}
