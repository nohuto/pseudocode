/*
 * XREFs of sub_1802C3A10 @ 0x1802C3A10
 * Callers:
 *     sub_1802BEC68 @ 0x1802BEC68 (sub_1802BEC68.c)
 *     sub_1802C2260 @ 0x1802C2260 (sub_1802C2260.c)
 *     sub_1802C48E4 @ 0x1802C48E4 (sub_1802C48E4.c)
 *     sub_1802C6EE0 @ 0x1802C6EE0 (sub_1802C6EE0.c)
 * Callees:
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

__int64 __fastcall sub_1802C3A10(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180441AA0(v1);
  }
  return result;
}
