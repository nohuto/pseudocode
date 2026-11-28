/*
 * XREFs of sub_18012CF90 @ 0x18012CF90
 * Callers:
 *     sub_18012CF00 @ 0x18012CF00 (sub_18012CF00.c)
 *     sub_18012CFB4 @ 0x18012CFB4 (sub_18012CFB4.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 */

__int64 __fastcall sub_18012CF90(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18012D090(v1);
  }
  return result;
}
