/*
 * XREFs of _TlgCreateSz @ 0x1C01227EC
 * Callers:
 *     TcpTraceConnectWithListener @ 0x1C01200C4 (TcpTraceConnectWithListener.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = (LPCSTR)&unk_1C01B15EC;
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
