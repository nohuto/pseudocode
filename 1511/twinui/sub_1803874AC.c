/*
 * XREFs of sub_1803874AC @ 0x1803874AC
 * Callers:
 *     sub_180387394 @ 0x180387394 (sub_180387394.c)
 * Callees:
 *     sub_180385E60 @ 0x180385E60 (sub_180385E60.c)
 *     sub_180385E80 @ 0x180385E80 (sub_180385E80.c)
 *     sub_180385EA0 @ 0x180385EA0 (sub_180385EA0.c)
 */

__int64 __fastcall sub_1803874AC(__int64 a1, int a2)
{
  __int64 result; // rax

  sub_180385E80(a1, 3);
  sub_180385EA0(a1, a2);
  sub_180385E60(a1, -1);
  result = 0LL;
  *(_QWORD *)(a1 + 156) = 0LL;
  *(_DWORD *)(a1 + 112) |= 0x101u;
  *(_WORD *)(a1 + 361) = 257;
  return result;
}
