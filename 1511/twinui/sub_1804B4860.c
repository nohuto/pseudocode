/*
 * XREFs of sub_1804B4860 @ 0x1804B4860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B4860(void *a1, const WCHAR *a2, LPCWCH *a3)
{
  int v3; // eax

  v3 = CompareStringOrdinal(a2, -1, *a3, -1, 1) - 1;
  if ( v3 )
    return v3 == 2;
  else
    return (unsigned int)-1;
}
