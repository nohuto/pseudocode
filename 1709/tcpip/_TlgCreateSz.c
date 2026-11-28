/*
 * XREFs of _TlgCreateSz @ 0x1C00A2558
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0031E1C (TcpTraceConnectionSummary.c)
 *     TcpTraceConnectWithListener @ 0x1C0127580 (TcpTraceConnectWithListener.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = (LPCSTR)&unk_1C01BE0C4;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  *((_DWORD *)pDesc + 2) = v2 + 1;
  *(_QWORD *)pDesc = v3;
}
