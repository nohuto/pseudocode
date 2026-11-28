/*
 * XREFs of sub_180004D40 @ 0x180004D40
 * Callers:
 *     sub_180004C88 @ 0x180004C88 (sub_180004C88.c)
 *     sub_180004D64 @ 0x180004D64 (sub_180004D64.c)
 * Callees:
 *     sub_180027C70 @ 0x180027C70 (sub_180027C70.c)
 */

__int64 __fastcall sub_180004D40(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180027C70(v1);
  }
  return result;
}
