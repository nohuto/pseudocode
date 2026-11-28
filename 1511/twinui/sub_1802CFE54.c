/*
 * XREFs of sub_1802CFE54 @ 0x1802CFE54
 * Callers:
 *     sub_1802D01E0 @ 0x1802D01E0 (sub_1802D01E0.c)
 *     sub_1802D0EC0 @ 0x1802D0EC0 (sub_1802D0EC0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFE54(__int64 a1, __int64 a2, IUnknown *a3, int a4)
{
  int v7; // r10d
  __int64 v8; // r8
  __int64 result; // rax

  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 1;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = v7;
  sub_1802D0718(v8);
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 36) = a4;
  return result;
}
