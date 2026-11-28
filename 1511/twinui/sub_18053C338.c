/*
 * XREFs of sub_18053C338 @ 0x18053C338
 * Callers:
 *     sub_18053AA84 @ 0x18053AA84 (sub_18053AA84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18053C338(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx

  if ( a2 > 0x2F )
  {
    v6 = a2 - 48;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 1 )
              ++a1[19];
          }
          else
          {
            ++a1[18];
          }
        }
        else
        {
          ++a1[16];
        }
      }
      else
      {
        ++a1[17];
      }
    }
    else
    {
      ++a1[20];
    }
  }
  else if ( a2 == 47 )
  {
    ++a1[12];
  }
  else
  {
    v2 = a2 - 11;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            if ( v5 == 32 )
              ++a1[11];
          }
          else
          {
            ++a1[13];
          }
        }
        else
        {
          ++a1[21];
        }
      }
      else
      {
        ++a1[14];
      }
    }
    else
    {
      ++a1[15];
    }
  }
}
