/*
 * XREFs of sub_1805128F4 @ 0x1805128F4
 * Callers:
 *     sub_180512630 @ 0x180512630 (sub_180512630.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805128F4(__int64 a1, int a2, __int64 a3)
{
  int v4; // r9d
  int v5; // ecx
  __int64 result; // rax

  *(_OWORD *)a3 = *(_OWORD *)(a1 + 92);
  v4 = a2 - *(_DWORD *)(a1 + 140) / 2;
  *(_DWORD *)a3 = v4;
  if ( v4 < *(_DWORD *)(a1 + 92) )
    v4 = *(_DWORD *)(a1 + 92);
  *(_DWORD *)a3 = v4;
  v5 = v4 + *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a3 + 8) = v5;
  result = *(unsigned int *)(a1 + 100);
  if ( v5 > (int)result )
  {
    *(_DWORD *)(a3 + 8) = result;
    result = (unsigned int)(*(_DWORD *)(a1 + 100) - *(_DWORD *)(a1 + 140));
    *(_DWORD *)a3 = result;
  }
  return result;
}
