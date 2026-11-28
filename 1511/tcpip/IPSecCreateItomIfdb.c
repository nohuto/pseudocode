/*
 * XREFs of IPSecCreateItomIfdb @ 0x1C01E9E44
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C01EA7BC (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C0093FF0 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v1; // rbx

  if ( gItomIfdbInitialized )
    return 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  v1 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb");
  }
  else
  {
    gIPSecIfdbEpoch = 1;
    qword_1C01BACB8 = (__int64)&gIPSecItomIfDb;
    gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
    gItomIfdbInitialized = 1;
  }
  return v1;
}
