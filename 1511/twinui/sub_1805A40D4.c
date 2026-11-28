/*
 * XREFs of sub_1805A40D4 @ 0x1805A40D4
 * Callers:
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 * Callees:
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_1805A40D4(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  sub_1801F4988(a1);
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)a1 = off_1806A17A8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  result = a1;
  *(_BYTE *)(a1 + 26) = 1;
  *(_DWORD *)(a1 + 36) = a3;
  return result;
}
