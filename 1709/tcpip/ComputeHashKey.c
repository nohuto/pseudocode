/*
 * XREFs of ComputeHashKey @ 0x1C01B2598
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0090A00 (RemoveEndpointFromPerProcEndpointTable.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x1C009ACFC (InsertEndpointToPerProcEndpointTable.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C01B35B8 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall ComputeHashKey(int a1, __int16 a2, const void **a3)
{
  size_t v4; // r8
  int v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[4]; // [rsp+24h] [rbp-24h] BYREF

  v6 = a1;
  v7[0] = 0LL;
  v7[1] = 0LL;
  if ( a3 )
  {
    v4 = 4LL;
    if ( a2 != 2 )
      v4 = 16LL;
    memmove(v7, *a3, v4);
  }
  return RtlCompute37Hash(0LL, &v6, 20LL);
}
