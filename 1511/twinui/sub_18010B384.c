/*
 * XREFs of sub_18010B384 @ 0x18010B384
 * Callers:
 *     sub_1801428E0 @ 0x1801428E0 (sub_1801428E0.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_180122990 @ 0x180122990 (sub_180122990.c)
 */

__int64 __fastcall sub_18010B384(__int64 a1)
{
  __int64 v2; // r11
  __int64 result; // rax

  sub_180122990();
  *(_QWORD *)a1 = off_180605E40;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 8) = off_180608100;
  *(_QWORD *)(a1 + 16) = off_180605E80;
  *(_QWORD *)(a1 + 24) = off_180608120;
  *(_QWORD *)(a1 + 32) = off_1806064C0;
  *(_QWORD *)(a1 + 40) = off_1806059D0;
  *(_QWORD *)(a1 + 80) = off_180603868;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800A2D68(a1 + 104, a1 + 80, 5);
  *(_QWORD *)(a1 + 304) = v2;
  result = a1;
  *(_QWORD *)(a1 + 312) = v2;
  *(_QWORD *)(a1 + 320) = v2;
  *(_QWORD *)(a1 + 328) = v2;
  *(_QWORD *)(a1 + 336) = v2;
  *(_BYTE *)(a1 + 344) = 1;
  *(_DWORD *)(a1 + 348) = v2;
  return result;
}
