/*
 * XREFs of sub_180535054 @ 0x180535054
 * Callers:
 *     sub_180534CC4 @ 0x180534CC4 (sub_180534CC4.c)
 * Callees:
 *     sub_180534FD4 @ 0x180534FD4 (sub_180534FD4.c)
 */

__int64 __fastcall sub_180535054(__int64 a1)
{
  __int64 result; // rax

  sub_180534FD4(a1);
  *(_QWORD *)a1 = off_18069EC68;
  *(_QWORD *)(a1 + 8) = off_18069EC40;
  *(_QWORD *)(a1 + 16) = off_18069EC18;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_QWORD *)(a1 + 92) = 0LL;
  *(_QWORD *)(a1 + 100) = 0LL;
  *(_QWORD *)(a1 + 108) = 0LL;
  *(_QWORD *)(a1 + 116) = 0LL;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_QWORD *)(a1 + 132) = 0LL;
  *(_QWORD *)(a1 + 140) = 0LL;
  *(_QWORD *)(a1 + 148) = 0LL;
  *(_QWORD *)(a1 + 176) = 0x3FF0000000000000LL;
  result = a1;
  *(_WORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  return result;
}
