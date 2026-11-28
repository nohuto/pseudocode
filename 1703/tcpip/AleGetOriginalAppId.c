/*
 * XREFs of AleGetOriginalAppId @ 0x1C014259C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return *(_QWORD *)(a1 + 40);
}
