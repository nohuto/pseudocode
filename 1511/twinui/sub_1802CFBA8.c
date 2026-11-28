/*
 * XREFs of sub_1802CFBA8 @ 0x1802CFBA8
 * Callers:
 *     sub_1802D0140 @ 0x1802D0140 (sub_1802D0140.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFBA8(__int64 a1, __int64 a2, IUnknown *a3, int a4)
{
  __int64 v7; // r8
  __int64 result; // rax

  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = 3;
  sub_1802D0718(v7);
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  return result;
}
