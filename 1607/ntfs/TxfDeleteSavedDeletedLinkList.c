/*
 * XREFs of TxfDeleteSavedDeletedLinkList @ 0x1C00461EC
 * Callers:
 *     TxfDeleteTxfFcb @ 0x1C01CBBBC (TxfDeleteTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     TxfDeleteSavedDeletedLink @ 0x1C00461C0 (TxfDeleteSavedDeletedLink.c)
 */

void __fastcall TxfDeleteSavedDeletedLinkList(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  _QWORD *v5; // rax

  if ( *(_QWORD *)(a1 + 48) )
  {
    while ( 1 )
    {
      v2 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
      if ( (_QWORD *)*v2 == v2 )
        break;
      v3 = (_QWORD *)*v2;
      v4 = *v3;
      v5 = (_QWORD *)v3[1];
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v5 != v3 )
        __fastfail(3u);
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      TxfDeleteSavedDeletedLink(v3);
    }
  }
}
