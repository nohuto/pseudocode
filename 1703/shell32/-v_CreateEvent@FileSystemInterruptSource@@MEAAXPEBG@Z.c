/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800578C0
 * Callers:
 *     ?GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180059950 (-GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180029B9C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1800FA954 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FC9F8 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x180197F10 (-_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18032721C (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180327418 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180327BD0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this, LPCWSTR lpFileName)
{
  int v4; // r13d
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  DWORD v7; // ecx
  int v8; // r9d
  __int64 v9; // rdi
  WCHAR *v10; // rax
  signed __int64 v11; // rbx
  __int64 v12; // rdx
  WCHAR v13; // cx
  BOOL v14; // r14d
  __int64 v15; // rcx
  struct CMountPoint *v16; // rdi
  __int64 v17; // rcx
  unsigned int DriveNumberW; // esi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  WCHAR *v22; // rcx
  WCHAR v23; // ax
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // esi
  _DWORD *v27; // rax
  int v28; // ecx
  DWORD LastError; // eax
  void *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  struct CMountPoint *v33; // rbx
  __int64 v34; // rax
  IUnknown *v35; // rcx
  struct CMountPoint *v36; // [rsp+48h] [rbp-C0h] BYREF
  struct CMtPtLocal *v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h]
  HWND phwnd; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD NotificationFilter[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h]
  WCHAR sz; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE FileInformation[40]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR pszPath[4]; // [rsp+D8h] [rbp-30h] BYREF
  char v45; // [rsp+E0h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  *((_DWORD *)this + 568) = 0;
  *((_BYTE *)this + 2224) = 0;
  v4 = 1;
  *((_DWORD *)this + 20) = 0;
  FileW = CreateFileW(lpFileName, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 20) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 20) = GetLastError();
    goto LABEL_44;
  }
  if ( !GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u) || (FileInformation[32] & 0x10) == 0 )
  {
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = -1LL;
    goto LABEL_44;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 7) = EventW;
  if ( EventW )
  {
    v7 = 2;
    v8 = *((_DWORD *)this + 13);
    if ( !*((_DWORD *)this + 38) )
      v7 = 21;
    *((_QWORD *)this + 282) = EventW;
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 20),
           (char *)this + 168,
           0x800u,
           v8,
           v7,
           0LL,
           (LPOVERLAPPED)((char *)this + 2232),
           0LL) )
    {
      v4 = 0;
      *((_DWORD *)this + 568) = 1;
    }
    else
    {
      LastError = GetLastError();
      v30 = (void *)*((_QWORD *)this + 7);
      *((_DWORD *)this + 20) = LastError;
      *((_QWORD *)this + 282) = -1LL;
      CloseHandle(v30);
      *((_QWORD *)this + 7) = -1LL;
    }
  }
  else
  {
    *((_QWORD *)this + 7) = -1LL;
    *((_DWORD *)this + 20) = GetLastError();
  }
  v9 = *((_QWORD *)this + 20);
  v38 = v9;
  v10 = pszPath;
  v11 = (char *)lpFileName - (char *)pszPath;
  v12 = 260LL;
  while ( v12 != -2147483386 )
  {
    v13 = *(WCHAR *)((char *)v10 + v11);
    if ( !v13 )
      break;
    *v10++ = v13;
    if ( !--v12 )
    {
      --v10;
      break;
    }
  }
  *v10 = 0;
  PathStripToRootW(pszPath);
  v14 = 0;
  if ( !PathIsRootW(pszPath) )
    goto LABEL_65;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v15, &Shell32_MountPoint_GetMountPoint_Start);
  v36 = 0LL;
  v16 = 0LL;
  DriveNumberW = PathGetDriveNumberW(pszPath);
  if ( DriveNumberW != -1 )
  {
    v19 = Global_WindowsStorage_Untyped_MountPoint(v17);
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v19 + 96),
      lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v19 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v20) + 1124) )
    {
LABEL_27:
      v24 = Global_WindowsStorage_Untyped_MountPoint(v21);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
      goto LABEL_28;
    }
    v22 = pszPath;
    sz = 0;
    if ( pszPath[0] == 92 )
    {
      if ( pszPath[1] != 92 || pszPath[2] != 63 || pszPath[3] != 92 )
        goto LABEL_54;
      v22 = (WCHAR *)&v45;
    }
    if ( ((unsigned __int16)(*v22 - 97) <= 0x19u || (unsigned __int16)(*v22 - 65) <= 0x19u) && v22[1] == 58 )
    {
      v23 = v22[2];
      if ( !v23 || v23 == 92 && !v22[3] )
      {
        sz = *v22;
        CharLowerBuffW(&sz, 1u);
        if ( sz )
        {
LABEL_26:
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v36);
          goto LABEL_27;
        }
      }
    }
LABEL_54:
    if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
    {
      memset_0(String2, 0, 0x208uLL);
      v32 = Global_WindowsStorage_Untyped_MountPoint(v31);
      if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v32 + 264, pszPath, 1LL, String2) >= 0 )
      {
        PathCchAddBackslash(String2, 0x104uLL);
        if ( CMountPoint::IsDriveLetter(String2) )
        {
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v36);
        }
        else
        {
          v37 = 0LL;
          CMountPoint::_GetMountPointForFolder(String2, &v37);
          v36 = v37;
        }
        v33 = v36;
        if ( v36 )
        {
          v34 = Global_WindowsStorage_Untyped_MountPoint(v21);
          CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v34 + 264), pszPath, String2, v33);
        }
      }
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid(pszPath, &v36);
LABEL_28:
  v26 = -2147467259;
  if ( v36 )
  {
    v16 = v36;
    v26 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v25, &Shell32_MountPoint_GetMountPoint_Stop);
  if ( v26 < 0 )
    goto LABEL_64;
  if ( (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v16 + 560LL))(v16) )
  {
    _InterlockedIncrement((volatile signed __int32 *)v16 + 12);
    v27 = (_DWORD *)*((_QWORD *)v16 + 72);
    v14 = 0;
    if ( v27 )
    {
      v28 = v27[8];
      if ( (v28 & 6) == 0 && !*v27 && (v28 & 0x40) != 0 )
        v14 = 1;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(struct CMountPoint *, __int64))v16)(v16, 1LL);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 12, 0xFFFFFFFF) == 1 )
    (**(void (__fastcall ***)(struct CMountPoint *, __int64))v16)(v16, 1LL);
  if ( !v14 )
  {
LABEL_64:
    v9 = v38;
LABEL_65:
    v35 = (IUnknown *)*((_QWORD *)this + 11);
    phwnd = 0LL;
    IUnknown_GetWindow(v35, &phwnd);
    if ( phwnd )
    {
      LegacyInterruptSource::_ReleasePnPNotification(this);
      memset_0(NotificationFilter, 0, 0x38uLL);
      NotificationFilter[0] = 56;
      NotificationFilter[1] = 6;
      v41 = v9;
      *((_QWORD *)this + 13) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
    }
  }
LABEL_44:
  *((_DWORD *)this + 4) = v4;
  if ( v4 == 1 )
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)this + 104LL))(this);
}
