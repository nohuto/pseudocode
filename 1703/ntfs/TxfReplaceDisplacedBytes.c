/*
 * XREFs of TxfReplaceDisplacedBytes @ 0x1C01F4864
 * Callers:
 *     TxfReadVersion @ 0x1C01F3C28 (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TxfReplaceDisplacedBytes(_BYTE *a1, unsigned __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rax
  unsigned __int16 v7; // cx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( a2 <= 0xE01u )
  {
    do
    {
      if ( a3 )
      {
        if ( (a2 & 0x1FF) == 0 )
        {
          v6 = a2++;
          *a1++ = *(_BYTE *)((v6 >> 8) + a4);
          --a3;
        }
        if ( a3 && (a2 & 0x1FF) == 1 )
          *a1 = *(_BYTE *)(HIBYTE(a2) + 1 + a4);
      }
      v7 = (a2 + 511) & 0xFE00;
      result = a2 + (unsigned int)a3;
      if ( (unsigned int)result <= v7 )
        break;
      a3 += a2 - v7;
      result = v7 - a2;
      a1 += result;
      a2 = (a2 + 511) & 0xFE00;
    }
    while ( v7 <= 0xE01u );
  }
  return result;
}
