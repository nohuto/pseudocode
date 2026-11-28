/*
 * XREFs of AleInspectTcpDatagram @ 0x1C00A3F2C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     AleEdgeIFsCacheAction @ 0x1C00A4260 (AleEdgeIFsCacheAction.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00A4360 (TlShimGetRemoteScopeIdForSend.c)
 *     AleEdgeIFsFlushCache @ 0x1C00A43AC (AleEdgeIFsFlushCache.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0143748 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10)
{
  char v14; // bp
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // r11
  int v18; // r10d
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // edi
  bool v25; // al
  __int64 v26; // rax
  __int64 v28; // rdi
  __int64 v29; // rbx
  int v30; // r11d
  __int64 v31; // r9
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // [rsp+28h] [rbp-120h]
  __int64 v39; // [rsp+48h] [rbp-100h]
  _DWORD v43[7]; // [rsp+B8h] [rbp-90h] BYREF
  char v44; // [rsp+D4h] [rbp-74h]
  int v45; // [rsp+D8h] [rbp-70h]
  _QWORD v46[7]; // [rsp+E0h] [rbp-68h] BYREF

  memset(v46, 0, sizeof(v46));
  if ( a9 )
  {
    v14 = 1;
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(a1 + 272, a1, a8);
    if ( a1 )
    {
      WfpAleInsertEndpoint(a1);
      v15 = *(_QWORD *)(a1 + 544);
    }
    else
    {
      v15 = 0LL;
    }
    v46[0] = v15;
    if ( a6 )
      LODWORD(v46[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    if ( a5 )
      v16 = *(_QWORD *)(a5 + 8);
    else
      v16 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v17 = 0LL;
    else
      v17 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v18 = *(_DWORD *)(a5 + 64);
    else
      v18 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v19 = *(_QWORD *)(a5 + 56);
    else
      v19 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v20 = *(_DWORD *)(a5 + 48) - a7;
    else
      v20 = 0;
    if ( a5 )
      v21 = *(_QWORD *)(a5 + 24);
    else
      v21 = *(_QWORD *)(a6 + 8);
    if ( a5 )
      v22 = *(_QWORD *)(a5 + 32);
    else
      v22 = *(_QWORD *)a6;
    v23 = WfpAleReauthorizeConnection(
            a1,
            a2,
            a1,
            0,
            v22,
            a3,
            6,
            v21,
            a4,
            v39,
            0LL,
            v20,
            a7,
            v19,
            v18,
            a9,
            a5 != 0,
            v17,
            v16,
            v46,
            0LL,
            (__int64)v43);
    if ( (a9 & 1) != 0 )
      *(_DWORD *)(a1 + 376) = a8;
    if ( v23 < 0 )
    {
      if ( (v45 & 0x20000000) != 0 && a5 )
        v24 = 3;
      else
        v24 = 0;
      if ( (v44 & 1) != 0 )
        v24 = 2;
    }
    else
    {
      v24 = 1;
    }
    v25 = (a9 & 8) != 0 && (a9 & 6) == 0;
    if ( v24 == 2 )
    {
      if ( !v25 )
        return v24;
    }
    else if ( !v25 )
    {
      if ( a5 )
        v26 = *(_QWORD *)(a5 + 56);
      else
        v26 = *(_QWORD *)(a6 + 32);
      if ( v24 != 1 )
        v14 = (v24 != 0) + 2;
      LOBYTE(v38) = v14;
      AleEdgeIFsCacheAction(
        a1 + 272,
        a1,
        *(_QWORD *)(v26 + 16),
        a5 != 0,
        ((*(_DWORD *)(a1 + 32) >> 20) & 1) == 0,
        v38,
        a8);
      return v24;
    }
    if ( !v24 || v24 == 3 )
    {
      v35 = *(_DWORD *)(a1 + 32);
      if ( (v35 & 0x800) == 0 && (v35 & 0x20) != 0 && (v35 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        if ( a5 )
          v36 = *(_QWORD *)(a5 + 24);
        else
          v36 = *(_QWORD *)(a6 + 8);
        if ( a5 )
          v37 = *(_QWORD *)(a5 + 32);
        else
          v37 = *(_QWORD *)a6;
        AleRequestTcpConnectionAbort(a2, v37, a3, v36, *(_DWORD *)(a1 + 28), a4);
      }
    }
  }
  else
  {
    v43[0] = 4097;
    if ( a5 )
      v28 = *(_QWORD *)(a5 + 8);
    else
      v28 = *(_QWORD *)(a6 + 48);
    if ( a5 )
      v29 = 0LL;
    else
      v29 = *(_QWORD *)(a6 + 24);
    if ( a5 )
      v30 = *(_DWORD *)(a5 + 64);
    else
      v30 = *(_DWORD *)(a6 + 40);
    if ( a5 )
      v31 = *(_QWORD *)(a5 + 56);
    else
      v31 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v32 = *(_DWORD *)(a5 + 48) - a7;
    else
      v32 = 0;
    if ( a5 )
      v33 = *(_QWORD *)(a5 + 24);
    else
      v33 = *(_QWORD *)(a6 + 8);
    if ( a5 )
      v34 = *(_QWORD *)(a5 + 32);
    else
      v34 = *(_QWORD *)a6;
    WfpAleReauthorizeConnection(
      a1,
      a2,
      a1,
      1,
      v34,
      a3,
      6,
      v33,
      a4,
      v39,
      0LL,
      v32,
      a7,
      v31,
      v30,
      0,
      a5 != 0,
      v29,
      v28,
      0LL,
      0LL,
      (__int64)v43);
    if ( a10 == 1 )
      return 1;
    else
      return a10 != 2 ? 3 : 0;
  }
  return v24;
}
