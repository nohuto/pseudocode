/*
 * XREFs of sub_1800B789C @ 0x1800B789C
 * Callers:
 *     sub_1800CBC28 @ 0x1800CBC28 (sub_1800CBC28.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1800B789C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rdx

  sub_1800CBDA0();
  *(_QWORD *)(a1 + 8) = off_1805F2770;
  *(_QWORD *)a1 = off_180601360;
  *(_QWORD *)(a1 + 16) = off_1805F2750;
  *(_QWORD *)(a1 + 24) = off_1805F2730;
  *(_QWORD *)(a1 + 32) = off_1805F2710;
  sub_1800B7AE8(a1 + 72, v6);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 8);
  sub_1800B7AE8(a1 + 88, a2 + 16);
  sub_1800B7AE8(a1 + 96, a2 + 24);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 112) = *a3;
  return a1;
}
