/*
 * XREFs of WluiShutdown @ 0x140027E54
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14000C230 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140027E98 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiAbort @ 0x140027EC4 (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_14008FF78);
  v0 = WluiiShutdownImpl(1);
  LeaveCriticalSection(&stru_14008FF78);
  return v0;
}
