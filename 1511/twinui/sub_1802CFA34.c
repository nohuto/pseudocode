/*
 * XREFs of sub_1802CFA34 @ 0x1802CFA34
 * Callers:
 *     sub_1802D0910 @ 0x1802D0910 (sub_1802D0910.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFA34(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8

  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = 1;
  sub_1802D0718(v6);
  sub_1802D0718(a4);
  return a1;
}
