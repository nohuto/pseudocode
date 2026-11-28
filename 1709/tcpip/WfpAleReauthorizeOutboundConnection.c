/*
 * XREFs of WfpAleReauthorizeOutboundConnection @ 0x1C0097BA0
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0153280 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     AleRequestTcpConnectionAbort @ 0x1C0004024 (AleRequestTcpConnectionAbort.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01516E0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0157C3C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeOutboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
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
  __int64 v24; // r13
  void *v27; // r13
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rdi
  unsigned int *v32; // r15
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int16 v36; // r10
  __int16 v37; // r8
  __int16 v38; // r8
  __int64 v39; // rcx
  __int16 v40; // r10
  int v41; // eax
  int v42; // eax
  __int64 v43; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-78h] BYREF
  int v45; // [rsp+F0h] [rbp-70h] BYREF
  unsigned int *v46; // [rsp+F8h] [rbp-68h]
  int v47; // [rsp+100h] [rbp-60h] BYREF
  __int64 v48; // [rsp+108h] [rbp-58h]
  unsigned __int16 v49; // [rsp+158h] [rbp-8h]

  v44 = 0LL;
  v43 = 0LL;
  v24 = a4;
  _InterlockedAdd64(&qword_1C01F7AF0, 1uLL);
  if ( a2 == 2 )
    _InterlockedAdd64(&qword_1C01F7AF8, 1uLL);
  else
    _InterlockedAdd64(&qword_1C01F7B00, 1uLL);
  switch ( a3 )
  {
    case 1:
      _InterlockedAdd64(&qword_1C01F7B20, 1uLL);
      break;
    case 4:
      _InterlockedAdd64(&qword_1C01F7B10, 1uLL);
      break;
    case 6:
      _InterlockedAdd64(&qword_1C01F7B38, 1uLL);
      break;
    case 17:
      _InterlockedAdd64(&qword_1C01F7B30, 1uLL);
      break;
    case 41:
      _InterlockedAdd64(&qword_1C01F7B18, 1uLL);
      break;
    case 58:
      _InterlockedAdd64(&qword_1C01F7B28, 1uLL);
      break;
    default:
      _InterlockedAdd64(&qword_1C01F7B08, 1uLL);
      break;
  }
  if ( (a17 & 1) != 0 )
    _InterlockedAdd64(&qword_1C01F7B40, 1uLL);
  if ( (a17 & 2) != 0 )
    _InterlockedAdd64(&qword_1C01F7B48, 1uLL);
  if ( (a17 & 4) != 0 )
    _InterlockedAdd64(&qword_1C01F7B50, 1uLL);
  if ( (a17 & 8) != 0 )
    _InterlockedAdd64(&qword_1C01F7B58, 1uLL);
  if ( (a17 & 0x10) != 0 )
    _InterlockedAdd64(&qword_1C01F7B60, 1uLL);
  if ( (a17 & 0x20) != 0 )
    _InterlockedAdd64(&qword_1C01F7B68, 1uLL);
  if ( (a17 & 0x40) != 0 )
    _InterlockedAdd64(&qword_1C01F7B70, 1uLL);
  if ( (a17 & 0x80u) != 0 )
    _InterlockedAdd64(&qword_1C01F7B78, 1uLL);
  if ( (a17 & 0x100) != 0 )
    _InterlockedAdd64(&qword_1C01F7B80, 1uLL);
  if ( (a17 & 0x200) != 0 )
    _InterlockedAdd64(&qword_1C01F7B88, 1uLL);
  if ( (a17 & 0x400) != 0 )
    _InterlockedAdd64(&qword_1C01F7B90, 1uLL);
  if ( (a17 & 0x800) != 0 )
    _InterlockedAdd64(&qword_1C01F7B98, 1uLL);
  if ( (a17 & 0x1000) != 0 )
    _InterlockedAdd64(&qword_1C01F7BA0, 1uLL);
  if ( (a17 & 0x2000) != 0 )
    _InterlockedAdd64(&qword_1C01F7BA8, 1uLL);
  if ( (a17 & 0x4000) != 0 )
    _InterlockedAdd64(&qword_1C01F7BB0, 1uLL);
  if ( a2 == 2 )
  {
    v49 = 48;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      v27 = &unk_1C01BDDC0;
      v47 = 3;
      v45 = 3;
      LODWORD(v48) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      LODWORD(v46) = _byteswap_ulong(*a8);
      goto LABEL_44;
    }
LABEL_58:
    *a23 = 4098;
    v30 = 0LL;
    goto LABEL_59;
  }
  v49 = 50;
  if ( (unsigned int)KfdIsLayerEmpty(50LL) )
    goto LABEL_58;
  v27 = &unk_1C01BDE1A;
  v47 = 11;
  v45 = 11;
  v34 = **(_QWORD **)(a6 + 16);
  v46 = a8;
  v48 = v34;
LABEL_44:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v30 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v28 = a11;
    v29 = WfpAlepReauthorizeOutboundConnection(
            a1,
            v49,
            (_DWORD)v27,
            a2,
            a3,
            a6,
            (__int64)&v47,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v45,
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
    v24 = a4;
    v30 = v29;
    goto LABEL_46;
  }
  v24 = a4;
LABEL_59:
  v28 = a11;
LABEL_46:
  if ( a5 )
  {
    if ( !v30 )
      return v30;
LABEL_121:
    WfpReportError(v30, (int)"WfpAleReauthorizeOutboundConnection");
    return v30;
  }
  if ( (_DWORD)v30 == 259 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      if ( v24 )
        _InterlockedOr((volatile signed __int32 *)(v24 + 32), 0x8000u);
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
      if ( *(_DWORD *)(a1 + 24) != 6 || (v35 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v35 = v24;
      WfpAleGetPrimarySidsFromPeerTokens(v35, &v44, &v43);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v36 = __ROR2__(*(unsigned __int8 *)(v28 + 5), 8);
      else
        v36 = a9;
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v37 = __ROR2__(*(unsigned __int8 *)(v28 + 4), 8);
      else
        v37 = a7;
      v32 = a8;
      v31 = a6;
      WfpAleAuditEvent(
        5157,
        16,
        v49,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v37,
        (__int64)a8,
        v36,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v44,
        v43,
        *((_QWORD *)a23 + 2),
        *a23);
      goto LABEL_51;
    }
LABEL_50:
    v31 = a6;
    v32 = a8;
    goto LABEL_51;
  }
  if ( !(_BYTE)auditInformation || (*(_DWORD *)(a1 + 32) & 0x200) == 0 && InitializeEndpointContextFromParentContext(a1) )
    goto LABEL_50;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v39 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
    v39 = v24;
  WfpAleGetPrimarySidsFromPeerTokens(v39, &v44, &v43);
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v40 = __ROR2__(*(unsigned __int8 *)(v28 + 5), 8);
  else
    v40 = a9;
  if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    v38 = __ROR2__(*(unsigned __int8 *)(v28 + 4), 8);
  else
    v38 = a7;
  v32 = a8;
  v31 = a6;
  WfpAleAuditEvent(
    5156,
    8,
    v49,
    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
    a2,
    a6,
    v38,
    (__int64)a8,
    v40,
    *(_WORD *)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
    v44,
    v43,
    *((_QWORD *)a23 + 2),
    *a23);
LABEL_51:
  if ( v30 )
  {
    if ( (a23[7] & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v41 = *(_DWORD *)(a1 + 32), (v41 & 0x10) != 0) )
      {
        if ( v24 )
        {
          v42 = *(_DWORD *)(v24 + 32);
          if ( (v42 & 0x800) == 0 && (v42 & 0x8000) == 0 )
            WfpAleCloseRemoteEndpointConnection(v24);
        }
      }
      else if ( (v41 & 0x800) == 0 && (v41 & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        AleRequestTcpConnectionAbort(a2, v31, a7, v32, *(_DWORD *)(a1 + 28), a9);
      }
    }
    goto LABEL_121;
  }
  return v30;
}
