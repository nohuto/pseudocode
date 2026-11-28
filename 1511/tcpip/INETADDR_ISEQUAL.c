/*
 * XREFs of INETADDR_ISEQUAL @ 0x1C0117DBC
 * Callers:
 *     TcpFindConnectionTuple @ 0x1C011973C (TcpFindConnectionTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0131B80 (ProcessConnectedUdpRedirect.c)
 *     AleHasRedirectRecordForFlow @ 0x1C013B1FC (AleHasRedirectRecordForFlow.c)
 * Callees:
 *     <none>
 */

bool __fastcall INETADDR_ISEQUAL(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a1 == 23 )
    return *(_WORD *)a2 == 23
        && *(_DWORD *)(a1 + 24) == *(_DWORD *)(a2 + 24)
        && *(_QWORD *)(a1 + 16) == *(_QWORD *)(a2 + 16)
        && *(_QWORD *)(a1 + 8) == *(_QWORD *)(a2 + 8);
  return *(_WORD *)a2 == 2 && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4);
}
