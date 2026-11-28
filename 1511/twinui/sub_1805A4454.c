/*
 * XREFs of sub_1805A4454 @ 0x1805A4454
 * Callers:
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A4454(__int64 a1)
{
  int v1; // r8d
  unsigned int v2; // edx
  int v3; // r8d
  int v4; // r8d

  v1 = *(_DWORD *)(a1 + 28);
  v2 = 1;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          return *(_BYTE *)(a1 + 26) == 0 ? 4 : 0;
      }
      else
      {
        return *(_BYTE *)(a1 + 26) != 0 ? 3 : 7;
      }
    }
    else
    {
      return *(_BYTE *)(a1 + 26) != 0 ? 2 : 6;
    }
  }
  else
  {
    return *(_BYTE *)(a1 + 26) != 0 ? 1 : 5;
  }
  return v2;
}
