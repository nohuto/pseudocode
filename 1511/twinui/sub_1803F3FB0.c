/*
 * XREFs of sub_1803F3FB0 @ 0x1803F3FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 */

bool __fastcall sub_1803F3FB0(__int64 a1)
{
  int v1; // eax

  LOBYTE(v1) = sub_1800354D4(a1 - 248);
  return (unsigned int)(v1 - 1) <= 1;
}
