/*
 * XREFs of sub_18024F7C0 @ 0x18024F7C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18024F7C0(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v5; // edi

  result = 2147942487LL;
  if ( a2 && a3 && *a3 )
  {
    *a2 = 2113;
    v5 = *a3;
    memset(a3, 0, *a3);
    if ( v5 >= 0x78 )
    {
      a3[11] = 0;
      *a3 = v5;
    }
    return 0LL;
  }
  return result;
}
