/*
 * XREFs of TlShimSetInTransportMetadata @ 0x1C007DBA4
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 *__fastcall TlShimSetInTransportMetadata(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rsi
  int v12; // edx
  int v13; // edx
  __int64 v14; // rax
  __int64 EndpointHandle; // rax
  __int64 v16; // rax
  __int64 *result; // rax
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v7 = a7;
  v18 = 0LL;
  memset(a7, 0, 0x250uLL);
  *v7 |= 4u;
  v12 = *v7;
  v7[10] = *(_DWORD *)(a2 + 48) - a4;
  v13 = v12 | 0xC80;
  *v7 = v13;
  v7[11] = a4;
  v7[20] = ***(_DWORD ***)(*(_QWORD *)(a2 + 32) + 8LL);
  v7[70] = *(_DWORD *)(a2 + 20);
  *((_QWORD *)v7 + 50) = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL);
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 640) == 1 || (v14 = *(_QWORD *)(a1 + 504)) != 0 && *(_DWORD *)(v14 + 640) == 1 )
      v7[1] |= 0x80000u;
  }
  if ( !a5 || a3 )
    *v7 = v13 | 0x400000;
  if ( a1 )
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
  else
    EndpointHandle = 0LL;
  if ( EndpointHandle )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = EndpointHandle;
  }
  if ( a1 && !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v18) )
    KfdAleReleaseFlowHandleForFlow(a1);
  v16 = v18;
  if ( v18 )
  {
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v16;
  }
  result = a6;
  *a6 = a1;
  *((_QWORD *)v7 + 1) = result;
  return result;
}
