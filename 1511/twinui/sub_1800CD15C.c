/*
 * XREFs of sub_1800CD15C @ 0x1800CD15C
 * Callers:
 *     sub_1800CD7D8 @ 0x1800CD7D8 (sub_1800CD7D8.c)
 * Callees:
 *     sub_1800CD3AC @ 0x1800CD3AC (sub_1800CD3AC.c)
 */

__int64 __fastcall sub_1800CD15C(__int64 a1)
{
  sub_1800CD3AC();
  *(_QWORD *)a1 = off_1805F3100;
  *(_QWORD *)(a1 + 32) = off_1805F3098;
  *(_QWORD *)(a1 + 40) = off_1805F3078;
  *(_QWORD *)(a1 + 80) = off_1805F3058;
  *(_QWORD *)(a1 + 88) = off_1805F3010;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = 0;
  return a1;
}
