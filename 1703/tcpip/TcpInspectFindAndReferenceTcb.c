/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x1C011DBA4
 * Callers:
 *     WfpAleFindAndAcquireTcb @ 0x1C0141BA0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleCompleteOperation @ 0x1C0147E30 (WfpAleCompleteOperation.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B59A8 (TcpFindAndReferenceTcbHelper.c)
 */

_LIST_ENTRY **__fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        _LIST_ENTRY **a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  _LIST_ENTRY **v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9);
  }
  return v8;
}
