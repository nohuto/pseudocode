/*
 * XREFs of ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800840CC
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180083E40 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 */

__int64 CMountPoint::InitNotificationsThreadID(void)
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rdi
  HANDLE CurrentThread; // rbx
  __int64 v3; // rax

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v0 = -2147467259;
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v3 + 1328), 2u, 0, 0) )
      return 0;
  }
  return v0;
}
