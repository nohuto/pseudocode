/*
 * XREFs of sub_1803F5AF0 @ 0x1803F5AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800353F0 @ 0x1800353F0 (sub_1800353F0.c)
 *     sub_180035448 @ 0x180035448 (sub_180035448.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 */

__int64 __fastcall sub_1803F5AF0(__int64 a1)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1800353F0((__int64)v3, a1);
  sub_18006B1C0(a1);
  return sub_180035448(v3);
}
