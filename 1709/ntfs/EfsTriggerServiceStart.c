/*
 * XREFs of EfsTriggerServiceStart @ 0x1C021D4C8
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x1C01530F0 (EfspCheckVolumeForRecoveryLog.c)
 *     EfspCheckEfsPolicy @ 0x1C015B460 (EfspCheckEfsPolicy.c)
 *     EfsOpenFile @ 0x1C021E6D0 (EfsOpenFile.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02210C0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0221100 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_1C0088A9C != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
