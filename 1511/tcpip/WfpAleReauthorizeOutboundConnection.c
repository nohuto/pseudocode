/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0056164
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0054FDC (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C013FC08 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01402B0 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056434 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x1C007FB34 (AleRequestTcpConnectionAbort.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C01449CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0145674 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleAuditEvent @ 0x1C0146B98 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned __int16 a7,
        unsigned int *a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        _DWORD *a23)
{
  void *v27; // r13
  int v28; // edx
  bool v29; // zf
  __int64 v30; // rdi
  int v31; // r15d
  int v32; // r13d
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int16 v38; // r10
  __int16 v39; // r8
  __int16 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int16 v43; // r10
  int v44; // ecx
  __int64 v45; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-78h] BYREF
  int v47; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v48; // [rsp+100h] [rbp-68h]
  int v49; // [rsp+108h] [rbp-60h] BYREF
  __int64 v50; // [rsp+110h] [rbp-58h]
  unsigned __int16 v51; // [rsp+150h] [rbp-18h]

  v46 = 0LL;
  v45 = 0LL;
  if ( a2 != 2 )
  {
    v51 = 50;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      v28 = 11;
      v27 = &unk_1C01890AE;
      v34 = **(_QWORD **)(a6 + 16);
      v48 = a8;
      v50 = v34;
      goto LABEL_4;
    }
LABEL_15:
    *a23 = 4098;
    v30 = 0LL;
    goto LABEL_6;
  }
  v51 = 48;
  if ( (unsigned int)KfdIsLayerEmpty(48LL) )
    goto LABEL_15;
  v27 = &unk_1C0189060;
  v28 = 3;
  LODWORD(v50) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v48) = _byteswap_ulong(*a8);
LABEL_4:
  v29 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v47 = v28;
  v49 = v28;
  if ( !v29 || (v30 = InitializeEndpointContextFromParentContext(a1)) == 0 )
    v30 = WfpAlepReauthorizeOutboundConnection(
            a1,
            v51,
            (_DWORD)v27,
            a2,
            a3,
            a6,
            (__int64)&v49,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v47,
            a9,
            a11,
            a10,
            a4,
            a5,
            a12,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            a22,
            (__int64)a23);
LABEL_6:
  if ( a5 )
  {
    if ( !v30 )
      return v30;
    goto LABEL_25;
  }
  if ( (_DWORD)v30 == 259 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      if ( a4 )
        _InterlockedOr((volatile signed __int32 *)(a4 + 32), 0x8000u);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
    }
  }
  if ( *a23 == 4097 && (a23[7] & 1) == 0 && HIBYTE(auditInformation) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v36 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v36 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v36, &v46, &v45);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v37 = a11;
        v38 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
      }
      else
      {
        v38 = a9;
        v37 = a11;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v39 = __ROR2__(*(unsigned __int8 *)(v37 + 4), 8);
      else
        v39 = a7;
      v32 = (int)a8;
      v31 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v51,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        a6,
        v39,
        (__int64)a8,
        v38,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v46,
        v45,
        *((_QWORD *)a23 + 2),
        *a23);
      goto LABEL_11;
    }
LABEL_10:
    v31 = a6;
    v32 = (int)a8;
    goto LABEL_11;
  }
  if ( !(_BYTE)auditInformation || (*(_DWORD *)(a1 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(a1) )
    goto LABEL_10;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v41 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
    v41 = a4;
  WfpAleGetPrimarySidsFromPeerTokens(v41, &v46, &v45);
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
  {
    v42 = a11;
    v43 = __ROR2__(*(unsigned __int8 *)(a11 + 5), 8);
  }
  else
  {
    v43 = a9;
    v42 = a11;
  }
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v40 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
  else
    v40 = a7;
  v32 = (int)a8;
  v31 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v51,
    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
    a2,
    a6,
    v40,
    (__int64)a8,
    v43,
    *(_WORD *)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
    v46,
    v45,
    *((_QWORD *)a23 + 2),
    *a23);
LABEL_11:
  if ( v30 )
  {
    if ( (a23[7] & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
      {
        if ( a4 )
        {
          v44 = *(_DWORD *)(a4 + 32);
          if ( (v44 & 0x800) == 0 && (v44 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(a4);
        }
      }
      else if ( (v35 & 0x800) == 0 && (v35 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        AleRequestTcpConnectionAbort(a2, v31, a7, v32, *(_DWORD *)(a1 + 28), a9);
      }
    }
LABEL_25:
    WfpReportError(v30, (int)"WfpAleReauthorizeOutboundConnection");
  }
  return v30;
}
