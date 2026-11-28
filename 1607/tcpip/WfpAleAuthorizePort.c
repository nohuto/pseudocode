/*
 * XREFs of WfpAleAuthorizePort @ 0x1C0145EE8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     InetInspectBindEndpoint @ 0x1C0118618 (InetInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0149DE0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0149F80 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0061614 (WfpAlepAuthorizePortByFamily.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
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
    if ( !*(_QWORD *)(a1 + 496) )
      WfpAleInsertEndpoint(a1);
  }
  return v8;
}
