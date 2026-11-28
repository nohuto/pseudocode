/*
 * XREFs of sub_1805023CC @ 0x1805023CC
 * Callers:
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     sub_180502468 @ 0x180502468 (sub_180502468.c)
 */

__int64 __fastcall sub_1805023CC(int a1)
{
  __int64 result; // rax
  bool v2; // zf

  result = 0LL;
  if ( a1 < 0 )
  {
    if ( a1 > -2147024829 )
    {
      if ( a1 != -2147024674 && a1 != -2147023693 )
      {
        if ( a1 > -2144927712 )
        {
          if ( a1 <= -2144927710 )
            return result;
          if ( a1 > -2144927706 )
          {
            if ( a1 <= -2144927704 )
              return result;
            v2 = a1 == -2144927198;
LABEL_18:
            if ( v2 )
              return result;
          }
        }
        return sub_180502468();
      }
    }
    else if ( a1 != -2147024829 && a1 != -2147287035 )
    {
      if ( a1 <= -2147024895 )
        return sub_180502468();
      if ( a1 > -2147024893 && a1 != -2147024891 )
      {
        if ( a1 > -2147024865 )
        {
          if ( a1 <= -2147024863 )
            return result;
          v2 = a1 == -2147024843;
          goto LABEL_18;
        }
        return sub_180502468();
      }
    }
  }
  return result;
}
