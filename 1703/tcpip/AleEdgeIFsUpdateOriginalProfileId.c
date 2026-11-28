/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BDEA0
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C00177B0 (TlShimOptionalReauthorizeConnection.c)
 *     AleIsReauthNeeded @ 0x1C0027980 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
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
