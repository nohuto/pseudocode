/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AF1A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800AF7A0 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(void *a1)
{
  __int64 v1; // rcx
  int i; // esi
  volatile signed __int32 *v3; // rdi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int MountPointForDriveLetter; // eax
  __int64 v9; // rax
  HANDLE ProcessHeap; // rax
  WCHAR *v12; // rax
  WCHAR *v13; // rbx
  void *v14; // rcx
  HANDLE v15; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LowDisk_CheckDiskSpaceThread_Start);
  v1 = WPP_GLOBAL_Control;
  for ( i = 0; i < 26; ++i )
  {
    v3 = 0LL;
    v4 = -2147024809;
    *(_QWORD *)SecuritySet = 0LL;
    if ( (unsigned int)i > 0x19 )
    {
      if ( (_UNKNOWN *)v1 == &WPP_GLOBAL_Control || (*(_BYTE *)(v1 + 28) & 8) == 0 )
        continue;
      WPP_SF_d(*(_QWORD *)(v1 + 16), 13LL, &WPP_83cc508bed5868ceec807d4f18028d99_Traceguids, (unsigned int)i);
    }
    else
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint(v1);
      InitOnceExecuteOnce((PINIT_ONCE)(v5 + 96), InitFn, (PVOID)(v5 + 56), 0LL);
      EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
      v4 = -2147467260;
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
      {
        MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(i, (struct CMountPoint **)SecuritySet);
        v3 = *(volatile signed __int32 **)SecuritySet;
        v4 = MountPointForDriveLetter;
      }
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    }
    if ( v4 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 352LL))(v3)
        && !(*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 472LL))(v3)
        && ((*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 184LL))(v3) & 0x80000) == 0 )
      {
        ProcessHeap = GetProcessHeap();
        v12 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 0x40uLL);
        v13 = v12;
        if ( v12 )
        {
          *((_DWORD *)v12 + 9) = 0;
          *((_DWORD *)v12 + 10) = 0;
          *((_DWORD *)v12 + 11) = 0;
          *((_DWORD *)v12 + 15) = 0;
          *(_QWORD *)v12 = &CLowDiskSpaceUI::`vftable';
          *((_DWORD *)v12 + 2) = 1;
          *((_DWORD *)v12 + 8) = 7;
          PathBuildRootW(v12 + 6, i);
          if ( GetWindowsDirectoryW(Buffer, 0x104u) )
            *((_DWORD *)v13 + 10) = Buffer[0] == v13[6];
          *((_DWORD *)v13 + 13) = 0;
          *((_DWORD *)v13 + 14) = 0;
        }
        else
        {
          v13 = 0LL;
        }
        if ( v13 )
        {
          CLowDiskSpaceUI::CheckDiskSpace((CLowDiskSpaceUI *)v13);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, 0xFFFFFFFF) == 1 )
          {
            v14 = (void *)*((_QWORD *)v13 + 3);
            *(_QWORD *)v13 = &CLowDiskSpaceUI::`vftable';
            if ( v14 )
              CloseHandle(v14);
            v15 = GetProcessHeap();
            HeapFree(v15, 0, v13);
          }
          v3 = *(volatile signed __int32 **)SecuritySet;
        }
      }
      if ( _InterlockedExchangeAdd(v3 + 12, 0xFFFFFFFF) == 1 )
        (***(void (__fastcall ****)(_QWORD, __int64))SecuritySet)(*(_QWORD *)SecuritySet, 1LL);
    }
    v1 = WPP_GLOBAL_Control;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_LowDisk_CheckDiskSpaceThread_Stop);
  return 0LL;
}
