/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C01EA1C0
 * Callers:
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C01EA3A8 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C01EA4DC (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 )
    goto LABEL_6;
  v0 = IPSecInitalizeCNGAuthAlgorithms();
  if ( v0 )
    goto LABEL_6;
  v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"BCryptOpenAlgorithmProvider", v1);
    v0 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecInitalizeCNGRngAlgorithm");
  }
  if ( v0 )
LABEL_6:
    WfpReportErrorIPSec(v0, "IPSecInitializeCryptoService");
  return v0;
}
