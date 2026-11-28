/*
 * XREFs of sub_18050F760 @ 0x18050F760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 */

__int64 __fastcall sub_18050F760(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(result + 290) )
  {
    if ( *(_BYTE *)(result + 291) )
    {
      *(_BYTE *)(result + 291) = 0;
      return sub_18051147C(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 16) + 136LL, 0LL);
    }
  }
  return result;
}
