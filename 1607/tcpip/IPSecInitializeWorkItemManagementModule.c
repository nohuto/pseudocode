/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C01FB6DC
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C01D0180);
  v2 = 0LL;
  IoWorkItem = IoAllocateWorkItem(gIPSec);
  if ( IoWorkItem )
  {
    dword_1C01D0198 = 0;
    dword_1C01D019C = 0;
    qword_1C01D0190 = (__int64)&qword_1C01D0188;
    qword_1C01D0188 = (__int64)&qword_1C01D0188;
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
    WfpReportErrorIPSec(v2, (int)"IPSecInitializeWorkItemManagementModule");
  }
  return v2;
}
