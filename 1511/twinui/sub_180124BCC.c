/*
 * XREFs of sub_180124BCC @ 0x180124BCC
 * Callers:
 *     sub_180124B14 @ 0x180124B14 (sub_180124B14.c)
 *     sub_180124BF0 @ 0x180124BF0 (sub_180124BF0.c)
 * Callees:
 *     sub_1800CEE00 @ 0x1800CEE00 (sub_1800CEE00.c)
 */

__int64 __fastcall sub_180124BCC(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800CEE00(v1);
  }
  return result;
}
