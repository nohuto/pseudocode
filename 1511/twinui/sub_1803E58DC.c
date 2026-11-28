/*
 * XREFs of sub_1803E58DC @ 0x1803E58DC
 * Callers:
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E58DC(int a1, char a2, char a3)
{
  unsigned int v4; // r9d
  bool v5; // r8

  v4 = 0;
  v5 = (a3 & 2) != 0;
  if ( (a3 & 1) != 0 )
  {
    return 6;
  }
  else if ( a1 == 1 )
  {
    if ( a2 )
    {
      if ( !v5 )
        return 4;
    }
    else
    {
      return !v5;
    }
  }
  else if ( a1 == 2 )
  {
    if ( v5 )
    {
      return 2;
    }
    else if ( !a2 )
    {
      return 3;
    }
  }
  else if ( (unsigned int)(a1 - 3) <= 1 && !v5 )
  {
    return 5;
  }
  return v4;
}
