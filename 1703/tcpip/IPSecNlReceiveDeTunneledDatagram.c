/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C0220928
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     WfpSignalIPsecDecryptComplete @ 0x1C013DDB0 (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IppInspectInjectReceive @ 0x1C01660D0 (IppInspectInjectReceive.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx

  v6 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  v8 = v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 144) = 0LL;
    v9 = WfpSignalIPsecDecryptComplete(v6, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
    if ( !v9 )
      return v9;
    v9 = 0LL;
    IppInspectInjectReceive(a4, 1, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL), 0, v8);
  }
  else
  {
    v9 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecNlReceiveDeTunneledDatagram");
  return v9;
}
