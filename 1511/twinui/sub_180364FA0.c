/*
 * XREFs of sub_180364FA0 @ 0x180364FA0
 * Callers:
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180364FA0(LPVOID *a1, IStream *a2)
{
  int result; // eax
  char pv; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = IStream_Read(a2, a1 + 5, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
      {
        CoTaskMemFree(a1[6]);
        result = IStream_ReadStr(a2, (PWSTR *)a1 + 6);
      }
      if ( result >= 0 )
      {
        result = IStream_Read(a2, &v6, 1u);
        if ( result >= 0 )
        {
          if ( v6 )
          {
            CoTaskMemFree(a1[7]);
            return IStream_ReadStr(a2, (PWSTR *)a1 + 7);
          }
        }
      }
    }
  }
  return result;
}
