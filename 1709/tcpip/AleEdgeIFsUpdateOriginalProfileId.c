/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C00AB51C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1C0057D80 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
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
