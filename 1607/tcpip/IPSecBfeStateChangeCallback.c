/*
 * XREFs of IPSecBfeStateChangeCallback @ 0x1C00956F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     IPSecProcessBfeStopNotification @ 0x1C0095760 (IPSecProcessBfeStopNotification.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 */

void __fastcall IPSecBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+30h] [rbp-28h] BYREF
  HANDLE engineHandle; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      IPSecProcessBfeStopNotification();
      v3 = FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
      if ( v3 )
      {
        WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEngineOpen0", v3);
      }
      else
      {
        WfpAcquireSpinLock(&qword_1C01D0308, &v6);
        qword_1C01D0248 = engineHandle;
        byte_1C01D0311 = 1;
        WfpReleaseSmallWriteLock(v5, &v6);
      }
    }
  }
  else
  {
    IPSecProcessBfeStopNotification();
  }
}
