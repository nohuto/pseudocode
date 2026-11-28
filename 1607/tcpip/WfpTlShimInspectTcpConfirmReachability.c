/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x1C00C33C8
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 36) & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 424) = 0;
  }
}
