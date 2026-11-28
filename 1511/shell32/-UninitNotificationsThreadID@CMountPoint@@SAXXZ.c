/*
 * XREFs of ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x1802EF1B8
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800D7390 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 */

void CMountPoint::UninitNotificationsThreadID(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( IsDesktopExplorerProcess() && *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1328) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v1) + 1328) )
    {
      v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
      CloseHandle(*(HANDLE *)(v3 + 1328));
      *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1328) = 0LL;
    }
  }
}
