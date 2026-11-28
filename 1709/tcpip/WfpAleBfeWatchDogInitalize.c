/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00BB918
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B356C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpInitializeTimerManager @ 0x1C00B0394 (WfpInitializeTimerManager.c)
 *     WfpRegOpenKey @ 0x1C00B34C4 (WfpRegOpenKey.c)
 *     WfpStartTimer @ 0x1C0164EF0 (WfpStartTimer.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  v4 = 0;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(
                &Handle,
                (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT",
                &v4);
    if ( !started && !v4 )
    {
      started = WfpInitializeTimerManager(Object, bfeWatchdog);
      if ( !started )
      {
        dword_1C01F70C0 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)bfeWatchdog, &stru_1C01F70C8);
        if ( !started )
          dword_1C01F7170 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
