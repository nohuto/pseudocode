/*
 * XREFs of sub_1802C3A6C @ 0x1802C3A6C
 * Callers:
 *     sub_1802BDFCC @ 0x1802BDFCC (sub_1802BDFCC.c)
 *     sub_1802BECA4 @ 0x1802BECA4 (sub_1802BECA4.c)
 *     sub_1802C3A90 @ 0x1802C3A90 (sub_1802C3A90.c)
 * Callees:
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

__int64 __fastcall sub_1802C3A6C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803D8B70(v1);
  }
  return result;
}
