/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C0118900
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckFastopenKeyOverride @ 0x1C00AD054 (TcpCheckFastopenKeyOverride.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  TcpCheckFastopenKeyOverride();
  return 0LL;
}
