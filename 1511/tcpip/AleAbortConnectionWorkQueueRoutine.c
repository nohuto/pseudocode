/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x1C007FAF0
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x1C007FB34 (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     AleTerminateTcpConnection @ 0x1C007FA44 (AleTerminateTcpConnection.c)
 */

unsigned __int64 __fastcall AleAbortConnectionWorkQueueRoutine(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v2; // ax
  __int128 *v3; // r9
  __int16 v4; // cx
  __int16 v5; // r8
  int v6; // eax
  __int16 v8; // [rsp+28h] [rbp-10h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 48;
  v2 = *(_WORD *)(a1 - 48 + 40);
  v3 = (__int128 *)(a1 - 48 + 20);
  v4 = *(_WORD *)(a1 - 48);
  v5 = *(_WORD *)(v1 + 16);
  v8 = v2;
  v6 = *(_DWORD *)(v1 + 36);
  v9 = (void *)v1;
  AleTerminateTcpConnection(v4, *(_QWORD *)(v1 + 8), v5, v3, v6, v8);
  return WfpPoolFree(&v9);
}
