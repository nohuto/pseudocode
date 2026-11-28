/*
 * XREFs of sub_180145B70 @ 0x180145B70
 * Callers:
 *     pfnWinEventProc @ 0x180139EA0 (pfnWinEventProc.c)
 *     sub_180148570 @ 0x180148570 (sub_180148570.c)
 * Callees:
 *     <none>
 */

void sub_180145B70()
{
  HANDLE EventW; // rax

  if ( !qword_1807601E8 )
  {
    EventW = CreateEventW(0LL, 1, 1, L"ShellLauncherLoginEvent");
    qword_1807601E8 = (__int64)EventW;
    if ( EventW )
      SetEvent(EventW);
  }
}
