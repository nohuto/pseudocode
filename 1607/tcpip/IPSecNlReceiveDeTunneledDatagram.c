/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C020C348
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     WfpSignalIPsecDecryptComplete @ 0x1C013F344 (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax

  v8 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL);
  if ( v8 )
  {
    v10 = *(unsigned int *)(a2 + 208);
    *(_QWORD *)(v8 + 144) = 0LL;
    *(_QWORD *)(v8 + 208) = v10;
    v9 = WfpSignalIPsecDecryptComplete(v8, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
    if ( !v9 )
      return v9;
    v9 = 0LL;
    IppInspectInjectReceive(a4, 1u, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL), 0, v8);
  }
  else
  {
    v9 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, (int)"IPSecNlReceiveDeTunneledDatagram");
  return v9;
}
