/*
 * XREFs of WfpAleAuthorizePort @ 0x1C0144CAC
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     InetInspectBindEndpoint @ 0x1C0116D70 (InetInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0148E30 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0148FD0 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAlepAuthorizePortByFamily @ 0x1C000CD90 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAuthorizePort(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // edi
  int v13; // eax
  __int64 v14; // rcx

  v8 = 0;
  if ( a4 )
  {
    v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v13 )
    {
      if ( a4 == 23 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 8u);
      goto LABEL_5;
    }
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
  }
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 2u, 23, 0, a6, a7, a8);
  if ( v13 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 0x17u, 23, 0, a6, a7, a8);
  if ( v13 )
    return (unsigned int)WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepAuthorizePortByFamily", v13);
LABEL_5:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40u);
    if ( !*(_QWORD *)(a1 + 544) )
      WfpAleInsertEndpoint(a1);
  }
  return v8;
}
