/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1C011AB40
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) != 0;
  return v1;
}
