/*
 * XREFs of sub_180593E20 @ 0x180593E20
 * Callers:
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180593E20(unsigned int *a1, unsigned int *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx

  v2 = *a1 + ((unsigned __int64)a1[1] << 32);
  v3 = *a2 + ((unsigned __int64)a2[1] << 32);
  if ( v2 )
  {
    if ( v3 >= v2 )
    {
      v4 = (v3 - v2) / 0x23C34600;
      if ( v4 > 0xFFFFFFFD )
        LODWORD(v4) = -3;
    }
    else
    {
      LODWORD(v4) = -2;
    }
  }
  else
  {
    LODWORD(v4) = -1;
  }
  return (unsigned int)v4;
}
