/*
 * XREFs of PerfDeleteInstance @ 0x180075D60
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x18006A978 (PerfpRegisterEventProvider.c)
 *     Template_qjzq @ 0x1800754AC (Template_qjzq.c)
 *     PerfpCloseInstance @ 0x180075DA4 (PerfpCloseInstance.c)
 */

ULONG __stdcall PerfDeleteInstance(HANDLE Provider, PPERF_COUNTERSET_INSTANCE InstanceBlock)
{
  __int64 v4; // rcx

  PerfpRegisterEventProvider();
  if ( Provider )
  {
    if ( InstanceBlock )
    {
      PerfpCloseInstance(InstanceBlock);
      return 0;
    }
  }
  else if ( InstanceBlock )
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      Template_qjzq(
        InstanceBlock->InstanceId,
        &InstanceCloseFail,
        87,
        (__int64)InstanceBlock,
        (const wchar_t *)((char *)InstanceBlock + InstanceBlock->InstanceNameOffset),
        InstanceBlock->InstanceId);
    return 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    Template_qjzq(v4, &InstanceCloseFail, 87, (__int64)&PerfNullGuid, 0LL, 0);
  return 87;
}
