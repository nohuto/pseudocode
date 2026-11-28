/*
 * XREFs of sub_180536B28 @ 0x180536B28
 * Callers:
 *     sub_1805362C0 @ 0x1805362C0 (sub_1805362C0.c)
 * Callees:
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180536998 @ 0x180536998 (sub_180536998.c)
 */

__int64 __fastcall sub_180536B28(__int64 a1, int *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 result; // rax
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF
  tagRECT v9; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  *(_QWORD *)&v9.left = 0LL;
  *(_QWORD *)&v9.right = 0LL;
  v6 = sub_180039F38((_DWORD *)(a1 + 200));
  SetRect(&rc, *a2 - v6, a2[1], *a2, a2[3]);
  SetRect(&v9, a2[2], a2[1], a2[2] + v6, a2[3]);
  sub_180536998(a1, 0x2000, &rc, a3);
  sub_180536998(a1, 0x4000, &v9, a3);
  result = *(unsigned int *)(a1 + 72);
  *(_DWORD *)(a1 + 160) = result;
  *(_BYTE *)(a1 + 157) = 0;
  return result;
}
