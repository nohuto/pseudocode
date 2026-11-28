/*
 * XREFs of WfpAleReauthorizeInboundConnection @ 0x1C003173C
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0031394 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C003195C (WfpAlepReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014E160 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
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
  __int64 v26; // rdx
  void *v27; // r12
  __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rdi
  __int64 v32; // rcx
  __int16 v33; // r10
  __int16 v34; // r8
  __int16 v35; // r10
  __int16 v36; // r8
  __int64 v37; // [rsp+E8h] [rbp-80h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-78h] BYREF
  int v39; // [rsp+F8h] [rbp-70h] BYREF
  unsigned int *v40; // [rsp+100h] [rbp-68h]
  int v41; // [rsp+108h] [rbp-60h] BYREF
  __int64 v42; // [rsp+110h] [rbp-58h]
  unsigned __int16 v43; // [rsp+150h] [rbp-18h]

  v38 = 0LL;
  v37 = 0LL;
  if ( a2 != 2 )
  {
    v43 = 46;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v28 = 11LL;
      v27 = &unk_1C019F280;
      v32 = **(_QWORD **)(a6 + 16);
      v40 = a8;
      v42 = v32;
      goto LABEL_4;
    }
LABEL_14:
    v30 = 0LL;
    goto LABEL_6;
  }
  v43 = 44;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_14;
  v27 = &unk_1C019F230;
  v28 = 3LL;
  LODWORD(v42) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
  LODWORD(v40) = _byteswap_ulong(*a8);
LABEL_4:
  v29 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v39 = v28;
  v41 = v28;
  if ( !v29 || (v30 = InitializeEndpointContextFromParentContext(a1, v28)) == 0 )
    v30 = WfpAlepReauthorizeInboundConnection(
            a1,
            v43,
            (_DWORD)v27,
            a2,
            a3,
            a6,
            (__int64)&v41,
            a7,
            *(_BYTE *)(a6 + 24),
            *(_QWORD *)(a6 + 8),
            (__int64)&v39,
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
LABEL_6:
  if ( !a5 )
  {
    if ( *a22 == 4097 && HIBYTE(auditInformation) )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1, v26) )
      {
        if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          a4 = a1;
        WfpAleGetPrimarySidsFromPeerTokens(a4, &v38, &v37);
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v33 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
        else
          v33 = a9;
        if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
          v34 = __ROR2__(*(unsigned __int8 *)(a12 + 4), 8);
        else
          v34 = a7;
        WfpAleAuditEvent(
          5157,
          16,
          v43,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
          a2,
          a6,
          v34,
          (__int64)a8,
          v33,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
          v38,
          v37,
          *((_QWORD *)a22 + 2),
          *a22);
      }
    }
    else if ( (_BYTE)auditInformation
           && ((*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1, v26)) )
    {
      if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
        a4 = a1;
      WfpAleGetPrimarySidsFromPeerTokens(a4, &v38, &v37);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v35 = __ROR2__(*(unsigned __int8 *)(a12 + 5), 8);
      else
        v35 = a9;
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v36 = __ROR2__(*(unsigned __int8 *)(a12 + 4), 8);
      else
        v36 = a7;
      WfpAleAuditEvent(
        5156,
        8,
        v43,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        a2,
        a6,
        v36,
        (__int64)a8,
        v35,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v38,
        v37,
        *((_QWORD *)a22 + 2),
        *a22);
    }
  }
  if ( v30 )
    WfpReportError(v30, "WfpAleReauthorizeInboundConnection");
  return v30;
}
