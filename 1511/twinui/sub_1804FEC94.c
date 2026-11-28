/*
 * XREFs of sub_1804FEC94 @ 0x1804FEC94
 * Callers:
 *     sub_180502174 @ 0x180502174 (sub_180502174.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_18040CA74 @ 0x18040CA74 (sub_18040CA74.c)
 */

__int64 __fastcall sub_1804FEC94(__int64 a1)
{
  __int64 result; // rax

  sub_18040CA74((_QWORD *)a1);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = &off_18069C300;
  *(_QWORD *)(a1 + 8) = off_180687CA8;
  *(_QWORD *)(a1 + 16) = off_18069C2C8;
  *(_QWORD *)(a1 + 24) = off_180687AF0;
  sub_18020A168(a1 + 96, 1);
  *(_DWORD *)(a1 + 112) = 0;
  result = a1;
  *(_DWORD *)(a1 + 120) = 0;
  return result;
}
