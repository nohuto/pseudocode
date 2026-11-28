/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C01EA224
 * Callers:
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0093D38 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C01BEE80);
  v2 = 0LL;
  IoWorkItem = IoAllocateWorkItem(gIPSec);
  if ( IoWorkItem )
  {
    dword_1C01BEE98 = 0;
    dword_1C01BEE9C = 0;
    qword_1C01BEE90 = (__int64)&qword_1C01BEE88;
    qword_1C01BEE88 = (__int64)&qword_1C01BEE88;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
  }
  if ( v2 )
  {
    if ( IoWorkItem )
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule");
  }
  return v2;
}
