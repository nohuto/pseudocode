/*
 * XREFs of sub_18020A0DC @ 0x18020A0DC
 * Callers:
 *     sub_180207E58 @ 0x180207E58 (sub_180207E58.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_180209448 @ 0x180209448 (sub_180209448.c)
 */

__int64 __fastcall sub_18020A0DC(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  sub_180209448(a1);
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)a1 = off_180661898;
  *(_DWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 8) = off_1806618C8;
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 16) = off_180661878;
  *(_QWORD *)(a1 + 24) = off_1806612A0;
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_180034DFC((_QWORD *)(a1 + 80), a4);
  return a1;
}
