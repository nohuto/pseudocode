/*
 * XREFs of EfsTriggerServiceStart @ 0x1C0203F08
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x1C01471D0 (EfspCheckVolumeForRecoveryLog.c)
 *     EfspCheckEfsPolicy @ 0x1C0149960 (EfspCheckEfsPolicy.c)
 *     EfsOpenFile @ 0x1C0204CF0 (EfsOpenFile.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02069B0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02069E0 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_1C007DA1C != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
