/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x1C0136F34
 * Callers:
 *     TcpValidateReceive @ 0x1C009357C (TcpValidateReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00A7BE0 (TcpFindAndReferenceTcbHelper.c)
 */

_LIST_ENTRY **__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  _LIST_ENTRY **result; // rax
  __int64 v6; // rbx

  result = TcpFindAndReferenceTcbHelper(a1, *(_QWORD *)(a2 + 32), a3[1], *(_LIST_ENTRY ***)(a2 + 24), *a3);
  v6 = (__int64)result;
  if ( result )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)result);
    if ( (*(_DWORD *)(v6 + 116) & 4) != 0 && (*(_BYTE *)(v6 + 584) & 1) != 0 )
    {
      ++*(_DWORD *)(**(_QWORD **)(v6 + 688) + 32LL);
      *(_DWORD *)(**(_QWORD **)(v6 + 688) + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
    return (_LIST_ENTRY **)TcpDereferenceTcb(v6);
  }
  return result;
}
