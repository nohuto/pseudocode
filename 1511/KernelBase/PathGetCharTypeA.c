/*
 * XREFs of PathGetCharTypeA @ 0x1800B35D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeA(UCHAR ch)
{
  if ( ch > 0x3Bu )
  {
    if ( ch != 60 && ch != 62 )
    {
      if ( ch == 63 )
        return 4;
      if ( ch == 92 )
        return 8;
      if ( ch != 124 )
        return ch > 0x20u ? 3 : 0;
    }
  }
  else
  {
    if ( ch == 59 || ch == 32 )
      return 1;
    if ( ch != 34 )
    {
      if ( ch != 42 )
      {
        if ( ch != 44 )
        {
          if ( ch != 47 )
          {
            if ( ch == 58 )
              return 8;
            return ch > 0x20u ? 3 : 0;
          }
          return 0;
        }
        return 1;
      }
      return 4;
    }
  }
  return 0;
}
