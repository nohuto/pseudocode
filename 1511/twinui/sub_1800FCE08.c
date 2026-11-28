/*
 * XREFs of sub_1800FCE08 @ 0x1800FCE08
 * Callers:
 *     sub_1800FC964 @ 0x1800FC964 (sub_1800FC964.c)
 * Callees:
 *     sub_1800FCE80 @ 0x1800FCE80 (sub_1800FCE80.c)
 */

__int64 __fastcall sub_1800FCE08(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FCE80(v1);
  }
  return result;
}
