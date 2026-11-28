/*
 * XREFs of sub_18038FB34 @ 0x18038FB34
 * Callers:
 *     sub_18038FF14 @ 0x18038FF14 (sub_18038FF14.c)
 *     sub_180390018 @ 0x180390018 (sub_180390018.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 */

__int64 __fastcall sub_18038FB34(__int64 a1, __int64 a2)
{
  int v3; // r8d
  __int64 v4; // rdx

  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = v3;
  *(_QWORD *)(a1 + 40) = v4;
  *(_DWORD *)(a1 + 48) = v4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  return a1;
}
