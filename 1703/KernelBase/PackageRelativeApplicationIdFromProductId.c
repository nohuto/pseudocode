/*
 * XREFs of PackageRelativeApplicationIdFromProductId @ 0x1800CA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PackageRelativeApplicationIdFromProductId(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a1 && a2 && (!*a2 || a3) )
  {
    if ( *a2 >= 3u )
    {
      *(_DWORD *)a3 = *(_DWORD *)L"WP";
      *(_WORD *)(a3 + 4) = 0;
      *a2 = 3;
    }
    else
    {
      *a2 = 3;
      return 122;
    }
  }
  else
  {
    return 87;
  }
  return v3;
}
