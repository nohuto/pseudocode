/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C0031394
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0017524 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01466F4 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C003173C (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        int a7,
        __int64 a8,
        __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _QWORD *a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v24; // rdx
  int v25; // r15d
  bool v26; // r14
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rax
  _QWORD *v36; // [rsp+C8h] [rbp-78h]
  _QWORD v37[7]; // [rsp+100h] [rbp-40h] BYREF
  _DWORD v38[10]; // [rsp+138h] [rbp-8h] BYREF

  v36 = a20;
  memset(v37, 0, sizeof(v37));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    v32 = *(_DWORD *)(a1 + 32);
    if ( (v32 & 0x10) == 0 )
    {
      if ( (v32 & 0x8000) == 0 )
      {
        if ( (v32 & 0x20) != 0 )
          goto LABEL_28;
        if ( (v32 & 0x40000000) == 0 )
        {
          if ( (v32 & 0x100000) != 0 || (*(_BYTE *)(a1 + 296) & 1) != 0 )
          {
LABEL_28:
            if ( !a20 )
            {
              v37[0] = WfpAleQueryEndpointHandle(a1);
              v36 = v37;
            }
            goto LABEL_6;
          }
          return 0LL;
        }
      }
      return 3221225506LL;
    }
  }
  if ( !a3 )
    return 0LL;
  if ( *(_BYTE *)(a3 + 570) )
  {
    v31 = *(_DWORD *)(a3 + 32);
    if ( (v31 & 0x8000) == 0 && (v31 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0
    || (v33 = InitializeEndpointContextFromParentContext(a1, v24), v29 = v33, !v33) )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (v25 = *(_DWORD *)(a1 + 32), (v25 & 0x10) != 0) )
    {
      v25 = *(_DWORD *)(a3 + 32);
      if ( (v25 & 0x100000) != 0 || (v26 = 0, *(_BYTE *)(a3 + 569)) )
        v26 = 1;
      v27 = *(_QWORD *)(a3 + 72);
    }
    else
    {
      v27 = *(_QWORD *)(a1 + 72);
      v26 = (v25 & 0x100000) != 0;
    }
    memset(v38, 0, sizeof(v38));
    v38[0] = 4097;
    if ( v26 )
      v28 = WfpAleReauthorizeOutboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              v27,
              a11,
              0LL,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v36,
              a21,
              (__int64)v38);
    else
      v28 = WfpAleReauthorizeInboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              HIBYTE(v25) & 1,
              v27,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v36,
              (__int64)v38);
    v29 = v28;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v38[8];
      *(_DWORD *)(a22 + 28) = v38[7];
    }
    if ( !v28 && ((*(_DWORD *)(a1 + 32) & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleReauthorizeConnection", 3221225506LL);
  }
  return v29;
}
