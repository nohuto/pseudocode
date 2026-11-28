/*
 * XREFs of RestrictRegType @ 0x180056B00
 * Callers:
 *     QueryValueInternalA @ 0x18005666C (QueryValueInternalA.c)
 *     QueryValueInternalW @ 0x180056A20 (QueryValueInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  bool v8; // zf
  int v10; // edx
  bool v11; // cc
  unsigned int v12; // eax

  if ( a4 && a4 != 234 )
    return a4;
  if ( !a2 )
  {
    v12 = a4;
    if ( (a1 & 1) == 0 )
      return 1630;
    return v12;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v8 = (a1 & 2) == 0;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = (a1 & 4) == 0;
LABEL_8:
    if ( !v8 )
      return a4;
    return 1630;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v10 = v7 - 3;
      if ( v10 )
      {
        if ( v10 != 4 )
        {
          if ( a1 == -1 )
            return a4;
          return 1630;
        }
        v8 = (a1 & 0x40) == 0;
      }
      else
      {
        v8 = (a1 & 0x20) == 0;
      }
    }
    else
    {
      v8 = (a1 & 0x10) == 0;
    }
    goto LABEL_8;
  }
  if ( (a1 & 8) == 0 )
    return 1630;
  if ( a1 == 72 )
  {
    v11 = a3 <= 8;
  }
  else
  {
    if ( a1 != 24 )
      return a4;
    v11 = a3 <= 4;
  }
  if ( !v11 )
    return 1629;
  return a4;
}
