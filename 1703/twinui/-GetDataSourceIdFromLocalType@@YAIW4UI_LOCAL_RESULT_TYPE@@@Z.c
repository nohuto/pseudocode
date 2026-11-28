/*
 * XREFs of ?GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x1804C01C0
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x180222834 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDataSourceIdFromLocalType(UI_LOCAL_RESULT_TYPE type)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  v1 = 0;
  if ( type )
  {
    v2 = type - 1;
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
            v6 = v5 - 2;
            if ( v6 )
            {
              if ( v6 == 1 )
                return 15;
            }
            else
            {
              return 14;
            }
          }
          else
          {
            return 13;
          }
        }
        else
        {
          return 12;
        }
      }
      else
      {
        return 10;
      }
    }
    else
    {
      return 11;
    }
  }
  else
  {
    return 9;
  }
  return v1;
}
