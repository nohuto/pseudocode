/*
 * XREFs of IPSecInitializeCryptoService @ 0x1C0223A0C
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0223C14 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x1C0223D4C (IPSecInitializeCNGCipherAlgorithms.c)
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
