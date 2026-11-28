/*
 * XREFs of WfpRefreshEntryLru @ 0x1C00989CC
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0077428 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpRefreshEntryLru(__int64 a1, char a2, int a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdx

  result = 0x346DC5D63886594BLL * MEMORY[0xFFFFF78000000008];
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( a2 )
    *(_DWORD *)(a1 + 28) = a3;
  _InterlockedExchange64((volatile __int64 *)(a1 + 40), v5);
  return result;
}
