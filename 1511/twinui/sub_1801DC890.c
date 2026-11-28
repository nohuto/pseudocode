/*
 * XREFs of sub_1801DC890 @ 0x1801DC890
 * Callers:
 *     sub_18027EBF0 @ 0x18027EBF0 (sub_18027EBF0.c)
 *     sub_18027ECB0 @ 0x18027ECB0 (sub_18027ECB0.c)
 *     sub_18027EE20 @ 0x18027EE20 (sub_18027EE20.c)
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_1801DC890(__int64 a1, volatile signed __int32 *a2)
{
  unsigned int v2; // edi
  volatile signed __int32 **v3; // rsi
  unsigned __int64 v4; // rbx

  v2 = -1;
  v3 = (volatile signed __int32 **)(a1 + 272);
  v4 = 0LL;
  while ( !(unsigned int)sub_1800C113C(*v3, a2) )
  {
    ++v4;
    ++v3;
    if ( v4 >= 9 )
      return v2;
  }
  return (unsigned int)v4;
}
