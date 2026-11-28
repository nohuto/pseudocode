/*
 * XREFs of WfpSizeTMultiply @ 0x1C00B3104
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C00B2DF8 (WfpAlepCopyCredentialData.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0157D40 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C01581E8 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > 0xFFFFFFFFFFFFFFFFuLL / a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTMultiply", -1073741675);
  else
    *a3 = a2 * a1;
  if ( v3 )
    WfpReportError(v3, (int)"WfpSizeTMultiply");
  return v3;
}
