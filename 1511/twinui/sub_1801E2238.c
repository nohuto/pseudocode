/*
 * XREFs of sub_1801E2238 @ 0x1801E2238
 * Callers:
 *     sub_180453795 @ 0x180453795 (sub_180453795.c)
 *     sub_180477DBA @ 0x180477DBA (sub_180477DBA.c)
 * Callees:
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1801E2238(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180203D94(result);
  return result;
}
