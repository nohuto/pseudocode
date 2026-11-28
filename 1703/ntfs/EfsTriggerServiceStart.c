/*
 * XREFs of EfsTriggerServiceStart @ 0x1C020EE50
 * Callers:
 *     EfspCheckEfsPolicy @ 0x1C013D450 (EfspCheckEfsPolicy.c)
 *     EfspCheckVolumeForRecoveryLog @ 0x1C013E480 (EfspCheckVolumeForRecoveryLog.c)
 *     EfsOpenFile @ 0x1C020FE00 (EfsOpenFile.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02121A0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02121E0 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_1C0083A5C != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
