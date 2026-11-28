/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x1C013246C
 * Callers:
 *     TcpValidateReceive @ 0x1C003F180 (TcpValidateReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpFindAndReferenceTcb @ 0x1C011EDF8 (TcpFindAndReferenceTcb.c)
 */

_LIST_ENTRY **__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _LIST_ENTRY **result; // rax
  __int64 v6; // rbx

  result = TcpFindAndReferenceTcb(a1, *(_QWORD *)(a2 + 32), *(_WORD *)(a3 + 2), *(_QWORD *)(a2 + 24), *(_WORD *)a3);
  v6 = (__int64)result;
  if ( result )
  {
    if ( (*((_DWORD *)result + 29) & 4) != 0 && ((_BYTE)result[70] & 1) != 0 )
    {
      ++LODWORD(result[83]->Flink[3].Flink);
      HIDWORD(result[83]->Flink[3].Flink) = a4;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)result);
    return (_LIST_ENTRY **)TcpDereferenceTcb(v6);
  }
  return result;
}
