/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleIsReauthNeeded @ 0x1C001D80C (AleIsReauthNeeded.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
