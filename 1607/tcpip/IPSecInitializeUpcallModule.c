/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C01FB348
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(IPSecBfeStateChangeCallback, 0LL, &changeHandle);
  if ( v2 < 0 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
  }
  else
  {
    WfpCreateLookasideListSimple(&Lookaside, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C01D0308);
    byte_1C01D0310 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecInitializeUpcallModule");
  return v4;
}
