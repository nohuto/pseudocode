/*
 * XREFs of TxfLongAndShortFromNamePairByFlags @ 0x1C002C0C0
 * Callers:
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TxfLongAndShortFromNamePairByFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int16 v7; // ax
  _QWORD *result; // rax

  v7 = 2 * *(unsigned __int8 *)(a2 + 64);
  *(_WORD *)(a5 + 2) = v7;
  *(_WORD *)a5 = v7;
  *(_QWORD *)(a5 + 8) = a2 + 66;
  if ( a4 == 1 )
  {
    *a6 = a5;
    result = a7;
    *a7 = a3;
  }
  else if ( a4 == 2 )
  {
    *a6 = a1 + 16;
    result = a7;
    *a7 = a5;
  }
  else
  {
    *a6 = a5;
    result = a7;
    *a7 = 0LL;
  }
  return result;
}
