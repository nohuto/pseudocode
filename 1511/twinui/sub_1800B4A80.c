/*
 * XREFs of sub_1800B4A80 @ 0x1800B4A80
 * Callers:
 *     sub_1800B4450 @ 0x1800B4450 (sub_1800B4450.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B4A80(__int64 a1, IStream *a2)
{
  int result; // eax
  char pv; // [rsp+30h] [rbp+8h] BYREF

  result = IStream_Write(a2, (const void *)(a1 + 76), 0x10u);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, (const void *)(a1 + 92), 4u);
    if ( result >= 0 )
    {
      result = IStream_Write(a2, (const void *)(a1 + 65), 1u);
      if ( result >= 0 )
      {
        pv = 0;
        result = IStream_Write(a2, &pv, 1u);
        if ( result >= 0 )
        {
          result = IStream_Write(a2, (const void *)(a1 + 104), 1u);
          if ( result >= 0 )
          {
            if ( *(_BYTE *)(a1 + 104) )
              result = IStream_Write(a2, (const void *)(a1 + 108), 4u);
            if ( result >= 0 )
            {
              result = IStream_Write(a2, (const void *)(a1 + 112), 1u);
              if ( result >= 0 )
              {
                if ( *(_BYTE *)(a1 + 112) )
                  return IStream_Write(a2, (const void *)(a1 + 116), 4u);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
