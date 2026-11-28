/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C011F3E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C00AD728 (TcpCheckLedbatTargetDelay.c)
 *     TcpCheckFastopenKeyOverride @ 0x1C00B4378 (TcpCheckFastopenKeyOverride.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckFastopenKeyOverride();
  TcpCheckLedbatTargetDelay();
  return 0LL;
}
