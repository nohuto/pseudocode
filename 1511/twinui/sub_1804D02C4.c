/*
 * XREFs of sub_1804D02C4 @ 0x1804D02C4
 * Callers:
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 *     sub_1804D0AEC @ 0x1804D0AEC (sub_1804D0AEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804D02C4(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 144) )
  {
    while ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v3) + 16LL), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 144) )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
