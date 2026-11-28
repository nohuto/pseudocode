/*
 * XREFs of sub_1803AE7D0 @ 0x1803AE7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 */

char __fastcall sub_1803AE7D0(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 393) = a2;
  sub_1803B06F0(a1 - 360);
  return 0;
}
