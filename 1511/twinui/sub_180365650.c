/*
 * XREFs of sub_180365650 @ 0x180365650
 * Callers:
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180365650(LPVOID *a1, IStream *a2)
{
  int result; // eax
  char pv; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IStream_Read(a2, a1 + 5, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, (char *)a1 + 44, 4u);
    if ( result >= 0 )
    {
      result = IStream_Read(a2, a1 + 6, 4u);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, &pv, 1u);
        if ( result >= 0 )
        {
          if ( pv )
          {
            CoTaskMemFree(a1[9]);
            result = IStream_ReadStr(a2, (PWSTR *)a1 + 9);
          }
          if ( result >= 0 )
          {
            result = IStream_Read(a2, &v6, 1u);
            if ( result >= 0 )
            {
              if ( v6 )
              {
                CoTaskMemFree(a1[10]);
                result = IStream_ReadStr(a2, (PWSTR *)a1 + 10);
              }
              if ( result >= 0 )
              {
                result = IStream_Read(a2, &v6, 1u);
                if ( result >= 0 )
                {
                  if ( v6 )
                  {
                    CoTaskMemFree(a1[11]);
                    return IStream_ReadStr(a2, (PWSTR *)a1 + 11);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
