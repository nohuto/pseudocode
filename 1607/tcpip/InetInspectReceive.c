/*
 * XREFs of InetInspectReceive @ 0x1C0001DA0
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x1C0002090 (WfpOptionalInitializeEndpoint.c)
 */

__int64 __fastcall InetInspectReceive(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v11; // rdx

  if ( (int)WfpOptionalInitializeEndpoint() < 0 )
    return 0LL;
  LOBYTE(v11) = a2;
  return WfpStreamInspectReceive(a1, v11, a3, a4, a5, a6, a7);
}
