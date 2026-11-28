/*
 * XREFs of sub_1802BE160 @ 0x1802BE160
 * Callers:
 *     sub_1802BD904 @ 0x1802BD904 (sub_1802BD904.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_1802BE3E4 @ 0x1802BE3E4 (sub_1802BE3E4.c)
 *     sub_1802BE8F8 @ 0x1802BE8F8 (sub_1802BE8F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BE160(__int64 a1)
{
  int v2; // r8d
  int v3; // r9d

  sub_1802BE3E4();
  *(_QWORD *)a1 = &off_18066D0E0;
  *(_QWORD *)(a1 + 8) = off_18066D0C0;
  *(_QWORD *)(a1 + 16) = off_18066D088;
  *(_QWORD *)(a1 + 24) = off_18066D040;
  sub_1802BE8F8(a1 + 64, a1, v2, v3, 1048576000, 1074790400);
  sub_18020A168(a1 + 152, 1);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_BYTE *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  return a1;
}
