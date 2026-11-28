/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BB384
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BB06C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008D61C (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037B95C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803BB284 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrives(__int64 a1)
{
  signed int inited; // esi
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  HANDLE v5; // rax
  __int64 v6; // rcx
  void *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  DWORD LogicalDrives; // ebx
  const WCHAR *v12; // rax
  UINT DriveTypeW; // eax
  DWORD ExitCode; // [rsp+30h] [rbp-28h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-20h] BYREF

  inited = -2147467259;
  v3 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( GetTickCount() - *(_DWORD *)(v4 + 1120) <= 0x1388 )
      goto LABEL_29;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_MountPoint_InitLocalDrives_Start);
  if ( IsDesktopExplorerProcess() )
  {
    v5 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FirstHardwareEnumThreadProc, 0LL, 0, &ThreadId);
    v7 = v5;
    if ( !v5 )
      goto LABEL_12;
    if ( WaitForSingleObject(v5, 0xFFFFFFFF) != -1 && GetExitCodeThread(v7, &ExitCode) )
      inited = ExitCode;
    CloseHandle(v7);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1120) = 0;
      CMountPoint::RegisterForHardwareNotifications(1);
    }
    else
    {
LABEL_12:
      v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
      *(_DWORD *)(v8 + 1120) = GetTickCount();
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1120) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_MountPoint_InitLocalDrives_Stop);
  if ( inited < 0 )
  {
LABEL_29:
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1116) )
    {
      return 1;
    }
    else
    {
      LogicalDrives = GetLogicalDrives();
      do
      {
        if ( _bittest((const int *)&LogicalDrives, v3) )
        {
          v12 = PathBuildRootW((LPWSTR)&ThreadId, v3);
          DriveTypeW = GetDriveTypeW(v12);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
            inited = CMtPtLocal::_CreateMtPtLocal((const unsigned __int16 *)&ThreadId);
        }
        ++v3;
      }
      while ( v3 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1116) = 1;
    }
  }
  return (unsigned int)inited;
}
