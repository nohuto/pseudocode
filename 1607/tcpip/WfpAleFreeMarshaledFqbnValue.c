/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C001AB28 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007B234 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008E9BC (WfpAlepAuthorizePromiscuousMode.c)
 *     IsLayerBypassAllowed @ 0x1C008EE14 (IsLayerBypassAllowed.c)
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
