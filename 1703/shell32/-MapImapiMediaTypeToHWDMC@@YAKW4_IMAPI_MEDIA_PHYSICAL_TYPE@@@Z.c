/*
 * XREFs of ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x1801ABA2C
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B73D8 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapImapiMediaTypeToHWDMC(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  v1 = 0;
  if ( a1 > 8 )
  {
    v8 = a1 - 9;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            v12 = v11 - 4;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 == 1 )
                  return 0x400000;
              }
              else
              {
                return 0x200000;
              }
            }
            else
            {
              return 0x100000;
            }
          }
          else
          {
            return 0x8000;
          }
        }
        else
        {
          return 4096;
        }
      }
      else
      {
        return 64;
      }
    }
    else
    {
      return 32;
    }
  }
  else if ( a1 == 8 )
  {
    return 0x4000;
  }
  else
  {
    v2 = a1 - 1;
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
            v6 = v5 - 1;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                if ( v7 == 1 )
                  return 512;
              }
              else
              {
                return 256;
              }
            }
            else
            {
              return 128;
            }
          }
          else
          {
            return 16;
          }
        }
        else
        {
          return 4;
        }
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
