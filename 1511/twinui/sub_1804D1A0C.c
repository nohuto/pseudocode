/*
 * XREFs of sub_1804D1A0C @ 0x1804D1A0C
 * Callers:
 *     sub_1804D1D24 @ 0x1804D1D24 (sub_1804D1D24.c)
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 *     sub_1804D2028 @ 0x1804D2028 (sub_1804D2028.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804D1A0C(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 i; // rsi

  v2 = -1;
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 136) )
  {
    for ( i = 0LL;
          CompareStringOrdinal((LPCWCH)(*(_QWORD *)(i + *(_QWORD *)(a1 + 128)) + 16LL), -1, a2, -1, 1) != 2;
          i += 24LL )
    {
      if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 136) )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
