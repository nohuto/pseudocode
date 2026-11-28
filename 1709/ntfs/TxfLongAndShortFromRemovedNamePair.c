/*
 * XREFs of TxfLongAndShortFromRemovedNamePair @ 0x1C002BF84
 * Callers:
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfLongAndShortFromRemovedNamePair(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  result = a1 + 16;
  if ( *(_WORD *)(a1 + 16) )
  {
    *a2 = result;
    *a3 = a1;
  }
  else
  {
    *a2 = a1;
    *a3 = result;
  }
  return result;
}
