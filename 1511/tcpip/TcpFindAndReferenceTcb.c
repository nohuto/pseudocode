/*
 * XREFs of TcpFindAndReferenceTcb @ 0x1C011970C
 * Callers:
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C012BBD8 (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x1C0029F90 (TcpFindAndReferenceTcbHelper.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcb(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5)
{
  _LIST_ENTRY **v5; // rax
  _LIST_ENTRY **v6; // rbx

  v5 = TcpFindAndReferenceTcbHelper(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
  return v6;
}
