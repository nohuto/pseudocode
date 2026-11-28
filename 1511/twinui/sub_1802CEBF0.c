/*
 * XREFs of sub_1802CEBF0 @ 0x1802CEBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CEBF0(__int64 a1, const WCHAR *a2)
{
  LPCWCH *v3; // rdi
  unsigned int v5; // esi
  unsigned __int64 v6; // rbx

  v3 = (LPCWCH *)&off_1806B5E90;
  v5 = -2147467259;
  v6 = 0LL;
  while ( CompareStringOrdinal(a2, -1, *v3, -1, 0) != 2 )
  {
    ++v6;
    v3 += 2;
    if ( v6 >= 3 )
      return v5;
  }
  v5 = 0;
  *(_DWORD *)(a1 + 32) = *((_DWORD *)&off_1806B5E90 + 4 * v6 + 2);
  return v5;
}
