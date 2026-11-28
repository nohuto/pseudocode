/*
 * XREFs of AleInspectTcpDatagram @ 0x1C0017524
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     AleEdgeIFsCacheAction @ 0x1C0019168 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C0019254 (AleEdgeIFsFlushCache.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00192DC (TlShimGetRemoteScopeIdForSend.c)
 *     WfpAleReauthorizeConnection @ 0x1C0031394 (WfpAleReauthorizeConnection.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0144980 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        _QWORD *a5,
        __int64 *a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10)
{
  bool v13; // r12
  char v14; // bp
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  char v30; // [rsp+DCh] [rbp-7Ch]
  int v31; // [rsp+E0h] [rbp-78h]
  _QWORD v32[7]; // [rsp+E8h] [rbp-70h] BYREF

  v13 = 0;
  memset(v32, 0, sizeof(v32));
  if ( a9 )
  {
    v14 = 1;
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(a1 + 272, a1, a8);
    v32[0] = WfpAleQueryEndpointHandle(a1);
    if ( a6 )
      LODWORD(v32[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    if ( a5 )
      v15 = a5[3];
    else
      v15 = a6[1];
    if ( a5 )
      v16 = a5[4];
    else
      v16 = *a6;
    v17 = WfpAleReauthorizeConnection(a1, a2, a1, 0, v16, a3, 6, v15, a4);
    if ( (a9 & 1) != 0 )
      *(_DWORD *)(a1 + 376) = a8;
    if ( v17 < 0 )
    {
      if ( (v31 & 0x20000000) != 0 && a5 )
        v18 = 3;
      else
        v18 = 0;
      if ( (v30 & 1) != 0 )
        v18 = 2;
    }
    else
    {
      v18 = 1;
    }
    if ( (a9 & 8) != 0 )
      v13 = (a9 & 6) == 0;
    if ( v18 == 2 )
    {
      if ( !v13 )
        return v18;
    }
    else if ( !v13 )
    {
      if ( a5 )
        v19 = a5[7];
      else
        v19 = a6[4];
      if ( v18 != 1 )
        v14 = (v18 != 0) + 2;
      AleEdgeIFsCacheAction(
        a1 + 272,
        a1,
        *(_QWORD *)(v19 + 16),
        a5 != 0LL,
        ((*(_DWORD *)(a1 + 32) >> 20) & 1) == 0,
        v14,
        a8);
      return v18;
    }
    if ( !v18 || v18 == 3 )
    {
      v24 = *(_DWORD *)(a1 + 32);
      if ( (v24 & 0x800) == 0 && (v24 & 0x20) != 0 && (v24 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        if ( a5 )
          v25 = a5[3];
        else
          v25 = a6[1];
        if ( a5 )
          v26 = a5[4];
        else
          v26 = *a6;
        AleRequestTcpConnectionAbort(a2, v26, a3, v25, *(_DWORD *)(a1 + 28), a4);
      }
    }
  }
  else
  {
    if ( a5 )
      v21 = a5[7];
    else
      v21 = a6[4];
    if ( a5 )
      v22 = a5[3];
    else
      v22 = a6[1];
    if ( a5 )
      v23 = a5[4];
    else
      v23 = *a6;
    LOBYTE(v21) = 1;
    WfpAleReauthorizeConnection(a1, a2, a1, v21, v23, a3, 6, v22, a4);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  return v18;
}
