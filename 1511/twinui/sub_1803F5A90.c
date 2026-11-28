/*
 * XREFs of sub_1803F5A90 @ 0x1803F5A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800353F0 @ 0x1800353F0 (sub_1800353F0.c)
 *     sub_180035448 @ 0x180035448 (sub_180035448.c)
 *     sub_1803EFC40 @ 0x1803EFC40 (sub_1803EFC40.c)
 */

char __fastcall sub_1803F5A90(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1800353F0((__int64)v7, a1);
  LOBYTE(a3) = sub_1803EFC40(a1, a2, a3);
  sub_180035448(v7);
  return a3;
}
