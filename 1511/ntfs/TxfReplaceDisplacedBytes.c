/*
 * XREFs of TxfReplaceDisplacedBytes @ 0x1C01D46CC
 * Callers:
 *     TxfReadVersion @ 0x1C01D3AE0 (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TxfReplaceDisplacedBytes(_BYTE *a1, unsigned __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int16 v5; // r10
  unsigned __int64 v7; // rax
  unsigned __int16 v8; // cx
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v5 = a2;
  if ( a2 <= 0xE01u )
  {
    do
    {
      if ( a3 )
      {
        if ( !(v5 % 512) )
        {
          v7 = v5++;
          *a1++ = *(_BYTE *)((v7 >> 8) + a4);
          --a3;
        }
        if ( a3 && v5 % 512 == 1 )
          *a1 = *(_BYTE *)(HIBYTE(v5) + a4 + 1);
      }
      v8 = (v5 + 511) & 0xFE00;
      result = v5 + (unsigned int)a3;
      if ( (int)result <= v8 )
        break;
      a3 += v5 - v8;
      result = v8 - v5;
      a1 += result;
      v5 = (v5 + 511) & 0xFE00;
    }
    while ( v8 <= 0xE01u );
  }
  return result;
}
