/*
 * XREFs of WluiShutdown @ 0x140020C38
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     sub_14001DDB0 @ 0x14001DDB0 (sub_14001DDB0.c)
 *     sub_140020C7C @ 0x140020C7C (sub_140020C7C.c)
 *     WluiAbort @ 0x140020CA8 (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  sub_140020C7C();
  EnterCriticalSection(&stru_140079C88);
  v0 = sub_14001DDB0(1);
  LeaveCriticalSection(&stru_140079C88);
  return v0;
}
