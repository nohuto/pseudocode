/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C00A2A44
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C0078C8C (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0083E68 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A24AC (WfpAlepAuthorizePromiscuousMode.c)
 *     IsLayerBypassAllowed @ 0x1C00A2900 (IsLayerBypassAllowed.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  void **v1; // rcx
  unsigned __int64 result; // rax

  v1 = (void **)(a1 + 8);
  if ( *v1 )
    return WfpPoolFree(v1);
  return result;
}
