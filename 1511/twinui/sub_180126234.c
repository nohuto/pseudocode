/*
 * XREFs of sub_180126234 @ 0x180126234
 * Callers:
 *     sub_18012510C @ 0x18012510C (sub_18012510C.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     sub_180126260 @ 0x180126260 (sub_180126260.c)
 */

__int64 __fastcall sub_180126234(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180126260(v1);
  }
  return result;
}
