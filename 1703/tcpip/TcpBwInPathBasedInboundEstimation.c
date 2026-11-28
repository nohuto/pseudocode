/*
 * XREFs of TcpBwInPathBasedInboundEstimation @ 0x1C0079428
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00660A0 (TcpBwUpdateEre.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpBwInPathBasedInboundEstimation(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    return *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL) + 44LL) != 0;
  return v1;
}
