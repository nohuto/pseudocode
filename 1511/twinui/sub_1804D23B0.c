/*
 * XREFs of sub_1804D23B0 @ 0x1804D23B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 *     sub_1804D2028 @ 0x1804D2028 (sub_1804D2028.c)
 *     sub_1804D2254 @ 0x1804D2254 (sub_1804D2254.c)
 */

__int64 __fastcall sub_1804D23B0(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 108) & 2) != 0
            && *((_BYTE *)RequestContext + 105) >= 4u )
          {
            sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x12u, (__int64)&stru_1806D2728);
          }
          sub_1804D2254(a1 - 8);
        }
      }
      else
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 2) != 0
          && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x11u, (__int64)&stru_1806D2728, (const wchar_t *)(a3 + 16));
        }
        sub_1804D2028(a1 - 8, a3);
      }
    }
    else
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x10u, (__int64)&stru_1806D2728, (const wchar_t *)(a3 + 16));
      }
      sub_1804D1E98(a1 - 8, (const WCHAR *)(a3 + 16));
    }
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xFu, (__int64)&stru_1806D2728, (const wchar_t *)(a3 + 16));
    }
    sub_1804D1A9C(a1 - 8, a3);
  }
  return 0LL;
}
