/*
 * XREFs of sub_1803F6058 @ 0x1803F6058
 * Callers:
 *     sub_1803F60A0 @ 0x1803F60A0 (sub_1803F60A0.c)
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 */

__int64 __fastcall sub_1803F6058(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax

  LOBYTE(v7) = sub_1800354D4(a1);
  if ( !v7 )
    return a2;
  if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
    return a4;
  return a3;
}
