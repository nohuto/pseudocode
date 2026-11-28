/*
 * XREFs of IPSecCreateItomIfdb @ 0x1C0223674
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0223568 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00B05D8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v1; // rbx

  if ( gItomIfdbInitialized )
    return 0LL;
  FastRWLock = WfpCreateFastRWLock(&gItomIfdbLock);
  v1 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb");
  }
  else
  {
    gIPSecIfdbEpoch = 1;
    qword_1C01F2FB8 = (__int64)&gIPSecItomIfDb;
    gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
    gItomIfdbInitialized = 1;
  }
  return v1;
}
