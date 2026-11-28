/*
 * XREFs of WluiShutdown @ 0x14000C2A0
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     sub_14000AFF0 @ 0x14000AFF0 (sub_14000AFF0.c)
 *     WluiAbort @ 0x14000C1D8 (WluiAbort.c)
 *     sub_14000C2E4 @ 0x14000C2E4 (sub_14000C2E4.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  sub_14000C2E4();
  EnterCriticalSection(&stru_140078CC8);
  v0 = sub_14000AFF0(1);
  LeaveCriticalSection(&stru_140078CC8);
  return v0;
}
