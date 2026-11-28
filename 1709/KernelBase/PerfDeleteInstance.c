/*
 * XREFs of PerfDeleteInstance @ 0x18007F9B0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpCloseInstance @ 0x18007F9EC (PerfpCloseInstance.c)
 *     PerfpRegisterEventProvider @ 0x18007FED8 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzq @ 0x1800DA9C4 (McTemplateU0qjzq.c)
 */

ULONG __stdcall PerfDeleteInstance(HANDLE Provider, PPERF_COUNTERSET_INSTANCE InstanceBlock)
{
  int v4; // ecx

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
      McTemplateU0qjzq(
        InstanceBlock->InstanceId,
        (unsigned int)&InstanceCloseFail,
        87,
        (_DWORD)InstanceBlock,
        (__int64)InstanceBlock + InstanceBlock->InstanceNameOffset,
        InstanceBlock->InstanceId);
    return 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzq(v4, (unsigned int)&InstanceCloseFail, 87, (unsigned int)&PerfNullGuid, 0LL, 0);
  return 87;
}
