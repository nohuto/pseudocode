/*
 * XREFs of sub_180365060 @ 0x180365060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180365060(PCWSTR *a1, IStream *a2)
{
  int result; // eax
  bool pv; // [rsp+30h] [rbp+8h] BYREF
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  result = IStream_Write(a2, a1 + 5, 4u);
  if ( result >= 0 )
  {
    pv = a1[6] != 0LL;
    result = IStream_Write(a2, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
        result = IStream_WriteStr(a2, a1[6]);
      if ( result >= 0 )
      {
        v6 = a1[7] != 0LL;
        result = IStream_Write(a2, &v6, 1u);
        if ( result >= 0 && v6 )
          return IStream_WriteStr(a2, a1[7]);
      }
    }
  }
  return result;
}
