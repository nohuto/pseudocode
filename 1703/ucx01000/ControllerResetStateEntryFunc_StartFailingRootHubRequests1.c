/*
 * XREFs of ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x1C0013840
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_StartFailingRootHubIO @ 0x1C00047F4 (RootHub_StartFailingRootHubIO.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_StartFailingRootHubRequests1(__int64 a1)
{
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 304));
  return 3957588034LL;
}
