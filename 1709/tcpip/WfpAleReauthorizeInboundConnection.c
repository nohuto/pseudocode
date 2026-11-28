/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C007882C
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0157C3C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleReauthorizeInboundConnection(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 a7,
        unsigned int *a8,
        __int16 a9,
        char a10,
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
        _DWORD *a22)
{
  __int16 v25; // r13
  __int16 v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-78h] BYREF
  void *v35; // [rsp+F0h] [rbp-70h]
  int v36; // [rsp+F8h] [rbp-68h] BYREF
  unsigned int *v37; // [rsp+100h] [rbp-60h]
  int v38; // [rsp+108h] [rbp-58h] BYREF
  __int64 v39; // [rsp+110h] [rbp-50h]
  unsigned __int16 v40; // [rsp+168h] [rbp+8h]

  v34 = 0LL;
  v33 = 0LL;
  _InterlockedAdd64(&qword_1C01F7AE8, 1uLL);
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
  v25 = a9;
  v26 = a7;
  if ( a2 != 2 )
  {
    v40 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v38 = 11;
      v35 = &unk_1C01BDECE;
      v36 = 11;
      v30 = **(_QWORD **)(a6 + 16);
      v37 = a8;
      v39 = v30;
      goto LABEL_41;
    }
LABEL_62:
    v28 = 0LL;
    goto LABEL_64;
  }
  v40 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_62;
  v38 = 3;
  v35 = &unk_1C01BDE74;
  v36 = 3;
  LODWORD(v39) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v37) = _byteswap_ulong(*a8);
LABEL_41:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v28 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v27 = a12;
    v28 = WfpAlepReauthorizeInboundConnection(
            a1,
            v40,
            (_DWORD)v35,
            a2,
            a3,
            a6,
            (__int64)&v38,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v36,
            a9,
            a12,
            a10,
            a11,
            a4,
            a5,
            a13,
            a14,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            a21,
            (__int64)a22);
    goto LABEL_43;
  }
LABEL_64:
  v27 = a12;
LABEL_43:
  if ( !a5 )
  {
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1) )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v31 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
          v31 = a4;
        WfpAleGetPrimarySidsFromPeerTokens(v31, &v34, &v33);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v25 = __ROR2__(*(unsigned __int8 *)(v27 + 5), 8);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v26 = __ROR2__(*(unsigned __int8 *)(v27 + 4), 8);
        WfpAleAuditEvent(
          5157,
          16,
          v40,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
          a2,
          a6,
          v26,
          (__int64)a8,
          v25,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
          v34,
          v33,
          *((_QWORD *)a22 + 2),
          *a22);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1)) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (v32 = a1, (*(_DWORD *)(a1 + 32) & 0x10) != 0) )
        v32 = a4;
      WfpAleGetPrimarySidsFromPeerTokens(v32, &v34, &v33);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v25 = __ROR2__(*(unsigned __int8 *)(v27 + 5), 8);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v26 = __ROR2__(*(unsigned __int8 *)(v27 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        v40,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a6,
        v26,
        (__int64)a8,
        v25,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v34,
        v33,
        *((_QWORD *)a22 + 2),
        *a22);
    }
  }
  if ( v28 )
    WfpReportError(v28, "WfpAleReauthorizeInboundConnection");
  return v28;
}
