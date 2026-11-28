/*
 * XREFs of sub_180234E14 @ 0x180234E14
 * Callers:
 *     sub_180234E58 @ 0x180234E58 (sub_180234E58.c)
 *     sub_18023683C @ 0x18023683C (sub_18023683C.c)
 *     sub_18028B930 @ 0x18028B930 (sub_18028B930.c)
 *     sub_1803DC410 @ 0x1803DC410 (sub_1803DC410.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180234E14(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 i; // r8
  __int64 v4; // rax

  v2 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v2 < a2; i = 0x100000001B3LL * (v4 ^ i) )
  {
    v4 = *(unsigned __int8 *)(v2 + a1);
    ++v2;
  }
  return i ^ HIDWORD(i);
}
