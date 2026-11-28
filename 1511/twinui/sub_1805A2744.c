/*
 * XREFs of sub_1805A2744 @ 0x1805A2744
 * Callers:
 *     sub_1805A4B38 @ 0x1805A4B38 (sub_1805A4B38.c)
 * Callees:
 *     sub_1805A26E0 @ 0x1805A26E0 (sub_1805A26E0.c)
 *     sub_1805A89E8 @ 0x1805A89E8 (sub_1805A89E8.c)
 */

__int64 __fastcall sub_1805A2744(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1805A89E8();
  *(_DWORD *)(a1 + 244) = -1;
  v3 = a1;
  *(_QWORD *)a1 = &off_1806A1458;
  *(_QWORD *)(a1 + 8) = off_1806A1998;
  *(_QWORD *)(a1 + 16) = off_1806A1500;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 1045220557LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_WORD *)(a1 + 284) = 0;
  sub_1805A26E0(a1 + 256, &v3);
  return a1;
}
