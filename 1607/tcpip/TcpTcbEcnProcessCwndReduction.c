/*
 * XREFs of TcpTcbEcnProcessCwndReduction @ 0x1C0135850
 * Callers:
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011B948 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

int __fastcall TcpTcbEcnProcessCwndReduction(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 588);
  if ( (result & 0x8000) != 0 )
  {
    result |= 0x20000u;
    *(_DWORD *)(a1 + 588) = result;
  }
  return result;
}
