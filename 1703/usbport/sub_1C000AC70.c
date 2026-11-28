/*
 * XREFs of sub_1C000AC70 @ 0x1C000AC70
 * Callers:
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 *     sub_1C0006A08 @ 0x1C0006A08 (sub_1C0006A08.c)
 *     sub_1C0006AE8 @ 0x1C0006AE8 (sub_1C0006AE8.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C000AB1C @ 0x1C000AB1C (sub_1C000AB1C.c)
 *     sub_1C000B248 @ 0x1C000B248 (sub_1C000B248.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C0039C50 @ 0x1C0039C50 (sub_1C0039C50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000AC70(int a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = -1073709056;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 3 )
            return (unsigned int)-1073738240;
          else
            return (unsigned int)-2147481600;
        }
        else
        {
          return (unsigned int)-2147481856;
        }
      }
      else
      {
        return (unsigned int)-1073737728;
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
