/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008D61C
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008D550 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BB384 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications(int a1)
{
  DWORD v2; // esi
  __int64 v3; // rax
  DWORD (__cdecl *v4)(LPVOID); // rbx
  __int64 v5; // rax
  HANDLE v6; // rax
  void *v7; // rbx
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v2 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( a1 )
    {
      if ( *(_DWORD *)(v3 + 256) != -1 )
        return v2;
    }
    else if ( *(_DWORD *)(v3 + 256) == -1 )
    {
      return v2;
    }
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1328) )
    {
      v4 = (DWORD (__cdecl *)(LPVOID))CMountPoint::_UnregisterThreadProc;
      v2 = -2147467259;
      if ( a1 )
        v4 = CMountPoint::_RegisterThreadProc;
      v5 = Global_WindowsStorage_Untyped_MountPoint();
      v6 = CreateThread(0LL, 0LL, v4, *(LPVOID *)(v5 + 1328), 0, &ThreadId);
      v7 = v6;
      if ( v6 )
      {
        if ( WaitForSingleObject(v6, 0xFFFFFFFF) != -1 && GetExitCodeThread(v7, &ExitCode) )
          v2 = ExitCode;
        CloseHandle(v7);
      }
    }
  }
  return v2;
}
