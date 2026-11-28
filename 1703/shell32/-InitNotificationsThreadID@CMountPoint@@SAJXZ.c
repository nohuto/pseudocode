/*
 * XREFs of ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x18009B3B4
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18009B200 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 */

__int64 CMountPoint::InitNotificationsThreadID(void)
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rdi
  HANDLE CurrentThread; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v0 = -2147467259;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    if ( DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v4 + 1328), 2u, 0, 0) )
      return 0;
  }
  return v0;
}
