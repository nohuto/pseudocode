/*
 * XREFs of sub_1800FA420 @ 0x1800FA420
 * Callers:
 *     sub_1800FD398 @ 0x1800FD398 (sub_1800FD398.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 * Callees:
 *     sub_1800FA450 @ 0x1800FA450 (sub_1800FA450.c)
 */

__int64 __fastcall sub_1800FA420(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FA450(v1);
  }
  return result;
}
