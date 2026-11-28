/*
 * XREFs of sub_180040660 @ 0x180040660
 * Callers:
 *     sub_1800403B0 @ 0x1800403B0 (sub_1800403B0.c)
 * Callees:
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_180040660(__int64 a1, char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  *(_DWORD *)(a1 + 172) = -1073741823;
  sub_180014450((__int64 *)(a1 + 16));
  sub_1800B27BC(a1 + 8);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
