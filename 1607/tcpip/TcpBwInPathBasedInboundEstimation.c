/*
 * XREFs of TcpBwInPathBasedInboundEstimation @ 0x1C001D63C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwInPathBasedInboundEstimation(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (*(_BYTE *)(a1 + 561) & 1) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
    return 0;
  return v1;
}
