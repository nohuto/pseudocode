/*
 * XREFs of IPSecValidateGetSpi @ 0x1C023BA10
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C023B1C8 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecValidateGetSpi(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *(int *)(a1 + 16) > 6 )
  {
    v2 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateGetSpi", -1073741811);
    v1 = v2;
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPSecValidateGetSpi");
  }
  return v1;
}
