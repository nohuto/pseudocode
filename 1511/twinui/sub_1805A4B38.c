/*
 * XREFs of sub_1805A4B38 @ 0x1805A4B38
 * Callers:
 *     sub_18032D990 @ 0x18032D990 (sub_18032D990.c)
 * Callees:
 *     sub_1805A2744 @ 0x1805A2744 (sub_1805A2744.c)
 *     sub_1805A4AD4 @ 0x1805A4AD4 (sub_1805A4AD4.c)
 */

__int64 __fastcall sub_1805A4B38(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1805A2744(a1);
  *(_DWORD *)(a1 + 308) = 100;
  v3 = a1;
  *(_QWORD *)a1 = &off_1806A18F0;
  *(_QWORD *)(a1 + 8) = off_1806A1998;
  *(_QWORD *)(a1 + 16) = off_1806A19D0;
  *(_DWORD *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 1031127695LL;
  sub_1805A4AD4(a1 + 320, &v3);
  return a1;
}
