/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x1400030DC
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_140097410 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
      dword_140094510 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400972C0);
  }
  return v0;
}
