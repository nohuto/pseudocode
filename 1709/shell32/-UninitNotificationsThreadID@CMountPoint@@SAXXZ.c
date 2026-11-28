/*
 * XREFs of ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x180324EC4
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180083E40 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 */

void CMountPoint::UninitNotificationsThreadID(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( IsDesktopExplorerProcess() )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1328) )
    {
      v2 = Global_WindowsStorage_Untyped_MountPoint(v1);
      CloseHandle(*(HANDLE *)(v2 + 1328));
      *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 1328) = 0LL;
    }
  }
}
