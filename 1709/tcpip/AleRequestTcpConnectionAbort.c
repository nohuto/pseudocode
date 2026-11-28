/*
 * XREFs of AleRequestTcpConnectionAbort @ 0x1C0004024
 * Callers:
 *     AleRequestConnectionAbort @ 0x1C0003FB0 (AleRequestConnectionAbort.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0097BA0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     WfpAleHandleQueryAbort @ 0x1C014FE28 (WfpAleHandleQueryAbort.c)
 * Callees:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C00040F0 (AleAbortConnectionWorkQueueRoutine.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall AleRequestTcpConnectionAbort(__int16 a1, __int64 a2, __int16 a3, _DWORD *a4, int a5, __int16 a6)
{
  __int64 v10; // rbx
  _WORD *v11; // r9
  _WORD *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  v10 = WfpPoolAllocNonPaged(0x38uLL, 0x41656C41u);
  if ( v10 )
  {
    WfpPoolFree(&v13);
    WfpReportError(v10, "AleRequestTcpConnectionAbort");
  }
  else
  {
    v11 = v13;
    *v13 = a1;
    *((_QWORD *)v11 + 1) = a2;
    v11[8] = a3;
    *((_DWORD *)v11 + 9) = a5;
    v11[20] = a6;
    if ( a1 == 2 )
      *((_DWORD *)v11 + 5) = *a4;
    else
      *(_OWORD *)(v11 + 10) = *(_OWORD *)a4;
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&abortConnectionWorkQueue, v11 + 24);
    else
      AleAbortConnectionWorkQueueRoutine(v11 + 24);
  }
  return v10;
}
