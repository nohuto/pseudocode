/*
 * XREFs of IPSecValidateIPSecSa @ 0x1C023BA58
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     BfeIPsecIdValidate @ 0x1C018FE6C (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x1C023BB00 (IPSecValidateRequestedOperations.c)
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx

  v3 = a1;
  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 116) != 2 )
      goto LABEL_11;
  }
  else if ( *(_DWORD *)(a2 + 116) != 1 )
  {
LABEL_11:
    v4 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
    goto LABEL_12;
  }
  v4 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v4 )
  {
LABEL_13:
    WfpReportErrorIPSec(v4, "IPSecValidateIPSecSa");
    return v4;
  }
  if ( *(_DWORD *)(v3 + 16) >= 0x2A300u || *(_DWORD *)(v3 + 52) >= 0x2A300u )
    goto LABEL_11;
  a1 = *(_QWORD *)(v3 + 64);
  if ( a1 )
  {
    v4 = BfeIPsecIdValidate(a1);
    if ( v4 )
      goto LABEL_13;
  }
  if ( *(int *)(v3 + 112) > 6 )
    goto LABEL_11;
LABEL_12:
  if ( v4 )
    goto LABEL_13;
  return v4;
}
