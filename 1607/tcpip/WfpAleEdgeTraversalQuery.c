/*
 * XREFs of WfpAleEdgeTraversalQuery @ 0x1C0148500
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1C0147F50 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(ULONG_PTR a1, bool *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v6);
  v4 = v6;
  if ( !v3 )
    *a2 = (*(_DWORD *)(v6 + 36) & 0x1000) != 0;
  if ( v4 )
    WfpAleDecrementWaitRef(v4 + 104);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleEdgeTraversalQuery");
  return v3;
}
