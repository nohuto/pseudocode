/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800A81E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800A8DD0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800A8E2C (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1)
{
  int i; // esi
  CMountPoint *v2; // rdi
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int MountPointForDriveLetter; // eax
  __int64 v8; // rax
  HANDLE ProcessHeap; // rax
  WCHAR *v11; // rax
  WCHAR *v12; // rbx
  struct CMountPoint *v13; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_LowDisk_CheckDiskSpaceThread_Start);
  for ( i = 0; i < 26; ++i )
  {
    v2 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)i <= 0x19 )
    {
      v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
      InitOnceExecuteOnce(
        (PINIT_ONCE)(v3 + 96),
        (PINIT_ONCE_FN)lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
        (PVOID)(v3 + 56),
        0LL);
      EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 56));
      v4 = -2147467260;
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
      {
        MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(i, &v13);
        v2 = v13;
        v4 = MountPointForDriveLetter;
      }
      v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
      if ( v4 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 352LL))(v2)
          && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 472LL))(v2)
          && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v2 + 184LL))(v2) & 0x80000) == 0 )
        {
          ProcessHeap = GetProcessHeap();
          v11 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 0x40uLL);
          v12 = v11;
          if ( v11 )
          {
            *((_DWORD *)v11 + 9) = 0;
            *((_DWORD *)v11 + 10) = 0;
            *((_DWORD *)v11 + 11) = 0;
            *((_DWORD *)v11 + 15) = 0;
            *(_QWORD *)v11 = &CLowDiskSpaceUI::`vftable';
            *((_DWORD *)v11 + 2) = 1;
            *((_DWORD *)v11 + 8) = 8;
            PathBuildRootW(v11 + 6, i);
            if ( GetWindowsDirectoryW(Buffer, 0x104u) )
              *((_DWORD *)v12 + 10) = Buffer[0] == v12[6];
            *((_DWORD *)v12 + 13) = 0;
            *((_DWORD *)v12 + 14) = 0;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            CLowDiskSpaceUI::CheckDiskSpace((CLowDiskSpaceUI *)v12);
            CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v12);
          }
        }
        CMountPoint::Release(v2);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_LowDisk_CheckDiskSpaceThread_Stop);
  return 0LL;
}
