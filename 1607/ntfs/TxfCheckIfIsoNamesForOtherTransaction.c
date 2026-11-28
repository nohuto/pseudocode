/*
 * XREFs of TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01DD514
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0046778 (TxfIsFileDeletable.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C014B380 (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCheckIfIsoNamesForOtherTransaction(__int64 a1, __int64 a2)
{
  _RTL_AVL_TABLE *v2; // rbx
  BOOLEAN i; // dl
  __int16 v5; // cx
  __int64 result; // rax

  v2 = (_RTL_AVL_TABLE *)(a1 + 120);
  for ( i = 1; ; i = 0 )
  {
    result = (__int64)RtlEnumerateGenericTableAvl(v2, i);
    if ( !result )
      break;
    v5 = *(_WORD *)result & 3;
    if ( v5 != 2 )
    {
      if ( v5 == 1 )
        result = *(_QWORD *)(result + 8);
      else
        result = 0LL;
    }
    if ( *(_QWORD *)(result + 24) != a2 )
      return 1LL;
  }
  return result;
}
