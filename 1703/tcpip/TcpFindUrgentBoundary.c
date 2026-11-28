/*
 * XREFs of TcpFindUrgentBoundary @ 0x1C0130564
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012FED4 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r9d
  unsigned int v4; // ecx

  v3 = *(_DWORD *)(a1 + 348);
  if ( (int)(a2 - v3) < 0 )
  {
    if ( (int)(a2 - v3 + a3) > 0 )
      return *(unsigned int *)(a1 + 348);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 352);
    if ( (int)(a3 + a2 - v4) > 0 )
      return v4;
  }
  return a2;
}
