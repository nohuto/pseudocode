/*
 * XREFs of sub_180365780 @ 0x180365780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180365780(PCWSTR *a1, IStream *a2)
{
  int result; // eax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  bool pv; // [rsp+58h] [rbp+20h] BYREF

  result = IStream_Write(a2, a1 + 5, 4u);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, (char *)a1 + 44, 4u);
    if ( result >= 0 )
    {
      result = IStream_Write(a2, a1 + 6, 4u);
      if ( result >= 0 )
      {
        pv = a1[9] != 0LL;
        result = IStream_Write(a2, &pv, 1u);
        if ( result >= 0 )
        {
          if ( pv )
            result = IStream_WriteStr(a2, a1[9]);
          if ( result >= 0 )
          {
            v5[0] = a1[10] != 0LL;
            result = IStream_Write(a2, v5, 1u);
            if ( result >= 0 )
            {
              if ( v5[0] )
                result = IStream_WriteStr(a2, a1[10]);
              if ( result >= 0 )
              {
                v5[0] = a1[11] != 0LL;
                result = IStream_Write(a2, v5, 1u);
                if ( result >= 0 )
                {
                  if ( v5[0] )
                    return IStream_WriteStr(a2, a1[11]);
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
