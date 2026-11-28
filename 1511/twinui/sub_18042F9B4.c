/*
 * XREFs of sub_18042F9B4 @ 0x18042F9B4
 * Callers:
 *     sub_18042D2A0 @ 0x18042D2A0 (sub_18042D2A0.c)
 * Callees:
 *     sub_180435A10 @ 0x180435A10 (sub_180435A10.c)
 */

__int64 __fastcall sub_18042F9B4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180435A10(result);
  }
  return result;
}
