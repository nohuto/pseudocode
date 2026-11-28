/*
 * XREFs of sub_1804337F0 @ 0x1804337F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804337F0(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  unsigned int v3; // r9d
  int v4; // r8d

  v2 = *(_DWORD *)(a1 + 296);
  v3 = 0;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        *a2 = 2;
      else
        return (unsigned int)-2147418113;
    }
    else
    {
      *a2 = 1;
    }
  }
  else
  {
    *a2 = 0;
  }
  return v3;
}
