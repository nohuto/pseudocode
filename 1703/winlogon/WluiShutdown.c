/*
 * XREFs of WluiShutdown @ 0x140004234
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x140004154 (WluiAbort.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140004210 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiiShutdownImpl @ 0x140005B98 (WluiiShutdownImpl.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_140097308);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_140097308);
  return v0;
}
