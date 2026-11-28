/*
 * XREFs of sub_180040BD0 @ 0x180040BD0
 * Callers:
 *     sub_1800401D0 @ 0x1800401D0 (sub_1800401D0.c)
 * Callees:
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180040BD0(__int64 a1, char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  *(_DWORD *)(a1 + 172) = -1073741823;
  sub_180014450((__int64 *)(a1 + 16));
  sub_1800B27BC(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
