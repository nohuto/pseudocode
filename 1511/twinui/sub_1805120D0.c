/*
 * XREFs of sub_1805120D0 @ 0x1805120D0
 * Callers:
 *     sub_180512A70 @ 0x180512A70 (sub_180512A70.c)
 * Callees:
 *     sub_180512114 @ 0x180512114 (sub_180512114.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 *     sub_180513190 @ 0x180513190 (sub_180513190.c)
 */

__int64 __fastcall sub_1805120D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 88) )
  {
    *(_BYTE *)(a1 + 88) = 1;
    LOBYTE(a2) = 1;
    sub_180512330(a1 + 16, a2);
    sub_180512114(a1);
    return sub_180513190(a1 + 144, 0xFFFFFFFFLL);
  }
  return result;
}
