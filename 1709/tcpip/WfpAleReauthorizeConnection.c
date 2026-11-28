/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C0078458
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0043100 (TlShimOptionalReauthorizeConnection.c)
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C014F24C (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C007882C (WfpAleReauthorizeInboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0097BA0 (WfpAleReauthorizeOutboundConnection.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  int v24; // r15d
  bool v25; // r14
  __int64 v26; // r13
  __int64 v27; // rax
  unsigned int v28; // ecx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rax
  _QWORD *v35; // [rsp+C8h] [rbp-78h]
  _QWORD v36[7]; // [rsp+100h] [rbp-40h] BYREF
  _DWORD v37[10]; // [rsp+138h] [rbp-8h] BYREF

  v35 = a20;
  memset(v36, 0, sizeof(v36));
  if ( a22 )
    *(_QWORD *)(a22 + 28) = 0LL;
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    v31 = *(_DWORD *)(a1 + 32);
    if ( (v31 & 0x10) == 0 )
    {
      if ( (v31 & 0x8000) == 0 )
      {
        if ( (v31 & 0x20) != 0 )
          goto LABEL_28;
        if ( (v31 & 0x40000000) == 0 )
        {
          if ( (v31 & 0x100000) != 0 || (*(_BYTE *)(a1 + 296) & 1) != 0 )
          {
LABEL_28:
            if ( !a20 )
            {
              v36[0] = WfpAleQueryEndpointHandle(a1);
              v35 = v36;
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
  if ( *(_BYTE *)(a3 + 618) )
  {
    v30 = *(_DWORD *)(a3 + 32);
    if ( (v30 & 0x8000) == 0 && (v30 & 0x40000000) == 0 )
      return 0LL;
    return 3221225506LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v32 = InitializeEndpointContextFromParentContext(a1), v28 = v32, !v32) )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (v24 = *(_DWORD *)(a1 + 32), (v24 & 0x10) != 0) )
    {
      v24 = *(_DWORD *)(a3 + 32);
      if ( (v24 & 0x100000) != 0 || (v25 = 0, *(_BYTE *)(a3 + 617)) )
        v25 = 1;
      v26 = *(_QWORD *)(a3 + 72);
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 72);
      v25 = (v24 & 0x100000) != 0;
    }
    memset(v37, 0, sizeof(v37));
    v37[0] = 4097;
    if ( v25 )
      v27 = WfpAleReauthorizeOutboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              v26,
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
              (__int64)v35,
              a21,
              (__int64)v37);
    else
      v27 = WfpAleReauthorizeInboundConnection(
              a1,
              a2,
              a7,
              a3,
              a4,
              a5,
              a6,
              a8,
              a9,
              HIBYTE(v24) & 1,
              v26,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              (__int64)v35,
              (__int64)v37);
    v28 = v27;
    if ( a22 )
    {
      *(_DWORD *)(a22 + 32) = v37[8];
      *(_DWORD *)(a22 + 28) = v37[7];
    }
    if ( !v27 && ((*(_DWORD *)(a1 + 32) & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleReauthorizeConnection", -1073741790);
  }
  return v28;
}
