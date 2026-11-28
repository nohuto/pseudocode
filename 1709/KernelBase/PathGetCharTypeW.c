/*
 * XREFs of PathGetCharTypeW @ 0x18006AF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch <= 0x3Bu )
  {
    switch ( ch )
    {
      case ';':
      case ' ':
        return 1;
      case '"':
        return 0;
      case '*':
        return 4;
      case ',':
        return 1;
    }
    if ( ch != 47 )
    {
      if ( ch != 58 )
        return ch > 0x20u ? 3 : 0;
      return 8;
    }
  }
  else if ( ch != 60 && ch != 62 )
  {
    if ( ch != 63 )
    {
      if ( ch != 92 )
      {
        if ( ch != 124 )
          return ch > 0x20u ? 3 : 0;
        return 0;
      }
      return 8;
    }
    return 4;
  }
  return 0;
}
