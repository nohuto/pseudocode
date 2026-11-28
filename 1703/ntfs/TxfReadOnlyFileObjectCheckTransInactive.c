/*
 * XREFs of TxfReadOnlyFileObjectCheckTransInactive @ 0x1C004F6BC
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfReadOnlyFileObjectCheckTransInactive(__int64 a1)
{
  unsigned int v2; // ecx

  if ( TmIsTransactionActive(*(PKTRANSACTION *)(a1 + 232)) )
    return 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 >= 2 )
  {
    *(_DWORD *)(a1 + 4) -= v2 >> 1;
    *(_DWORD *)(a1 + 12) = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return 1;
}
