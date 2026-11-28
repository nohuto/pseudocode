/*
 * XREFs of TlShimSetOutTransportMetadata @ 0x1C0145C60
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FwppGetPacketInfo @ 0x1C013EF5C (FwppGetPacketInfo.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C014533C (TlShimGetRemoteScopeIdForSend.c)
 */

char *__fastcall TlShimSetOutTransportMetadata(
        __int16 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        char a5,
        __int64 *a6,
        _DWORD *a7)
{
  _DWORD *v7; // rbx
  bool v12; // zf
  __int64 EndpointHandle; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int RemoteScopeIdForSend; // eax
  __int64 *v18; // rax
  char *result; // rax
  __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  v7 = a7;
  v20 = 0LL;
  memset(a7, 0, 0x250uLL);
  if ( *(_DWORD *)(a2 + 688) == 1 )
    v7[1] |= 0x80000u;
  *v7 |= 0x400u;
  v12 = a5 == 0;
  v7[11] = a4;
  if ( !v12 )
    v7[1] |= 8u;
  *v7 |= 0x880u;
  v7[20] = ***(_DWORD ***)(*a3 + 8);
  EndpointHandle = WfpAleQueryEndpointHandle(a2);
  if ( EndpointHandle )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = EndpointHandle;
    v14 = *(_QWORD *)(a2 + 552);
    if ( v14 )
    {
      v15 = WfpAleQueryEndpointHandle(v14);
      if ( v15 )
      {
        *v7 |= 0x4000000u;
        *((_QWORD *)v7 + 24) = v15;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v20) )
  {
    v16 = v20;
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v16;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, (__int64)a3);
  if ( RemoteScopeIdForSend )
  {
    *v7 |= 0x20000u;
    v7[30] = RemoteScopeIdForSend;
  }
  v18 = a6;
  *a6 = a2;
  *((_QWORD *)v7 + 1) = v18;
  result = (char *)FwppGetPacketInfo(a3[6]);
  if ( result )
  {
    if ( result != MmBadPointer )
      *((_OWORD *)v7 + 23) = *(_OWORD *)(result + 344);
  }
  return result;
}
