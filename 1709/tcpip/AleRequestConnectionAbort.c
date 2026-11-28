/*
 * XREFs of AleRequestConnectionAbort @ 0x1C0003FB0
 * Callers:
 *     <none>
 * Callees:
 *     AleRequestTcpConnectionAbort @ 0x1C0004024 (AleRequestTcpConnectionAbort.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01516E0 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v5; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v3 = *(_DWORD *)(a1 + 32), (v3 & 0x10) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v5 = WfpReportSysErrorAsNtStatus(a1, "AleRequestConnectionAbort", 3221225473LL);
      v1 = v5;
      if ( v5 )
        WfpReportError(v5, "AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection();
    }
  }
  else if ( (v3 & 0x800) == 0 && (v3 & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 40),
      *(_QWORD *)(a1 + 480),
      *(unsigned __int16 *)(a1 + 42),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 28),
      *(_WORD *)(a1 + 44));
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
  }
  return v1;
}
