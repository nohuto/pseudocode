/*
 * XREFs of AleRequestConnectionAbort @ 0x1C013C210
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C007FB34 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0145674 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v2 = *(_DWORD *)(a1 + 32), (v2 & 0x10) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v1 = v3;
      if ( v3 )
        WfpReportError(v3, (int)"AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (v2 & 0x800) == 0 && (v2 & 0x20) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    AleRequestTcpConnectionAbort(
      *(_WORD *)(a1 + 40),
      *(_QWORD *)(a1 + 432),
      *(_WORD *)(a1 + 42),
      *(_DWORD **)(a1 + 16),
      *(_DWORD *)(a1 + 28),
      *(_WORD *)(a1 + 44));
  }
  return v1;
}
