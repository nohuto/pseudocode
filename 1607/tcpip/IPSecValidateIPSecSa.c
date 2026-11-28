/*
 * XREFs of IPSecValidateIPSecSa @ 0x1C02149C0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     BfeIPsecIdValidate @ 0x1C017B4A8 (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x1C0214A94 (IPSecValidateRequestedOperations.c)
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  v3 = a1;
  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 116) != 2 )
      goto LABEL_16;
  }
  else if ( *(_DWORD *)(a2 + 116) != 1 )
  {
LABEL_16:
    v4 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
    goto LABEL_17;
  }
  v4 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v4 )
  {
LABEL_18:
    WfpReportErrorIPSec(v4, (int)"IPSecValidateIPSecSa");
    return v4;
  }
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_1137155386_62631886_FeatureDescriptorDetails)
    && *(_DWORD *)(v3 + 48) > 1u
    && *(_DWORD *)(v3 + 104) == 4
    && (*(_WORD *)(v3 + 116) || *(_WORD *)(v3 + 118))
    || *(_DWORD *)(v3 + 16) >= 0x2A300u
    || *(_DWORD *)(v3 + 52) >= 0x2A300u )
  {
    goto LABEL_16;
  }
  a1 = *(_QWORD *)(v3 + 64);
  if ( a1 )
  {
    v4 = BfeIPsecIdValidate(a1);
    if ( v4 )
      goto LABEL_18;
  }
  if ( *(int *)(v3 + 104) > 6 )
    goto LABEL_16;
LABEL_17:
  if ( v4 )
    goto LABEL_18;
  return v4;
}
