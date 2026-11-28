/*
 * XREFs of TxfPurgeDataStream @ 0x1C0048FC0
 * Callers:
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     TxfFloatNonpagedScb @ 0x1C01F1FA0 (TxfFloatNonpagedScb.c)
 */

BOOLEAN __fastcall TxfPurgeDataStream(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // rcx
  BOOLEAN result; // al

  v4 = *(_QWORD *)(a2 + 272);
  for ( i = 1; ; --i )
  {
    result = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v4 + 16), 0LL, 0, 0);
    if ( result )
      break;
    v6 = *(_QWORD *)(a1 + 360);
    if ( v6 )
    {
      v6 = *(unsigned int *)(v6 + 16);
      if ( (v6 & 8) != 0 )
        break;
    }
    if ( !i )
      break;
    TxfFloatNonpagedScb(v6, a2);
    v4 = *(_QWORD *)(a2 + 272);
  }
  return result;
}
