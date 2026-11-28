/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800366E0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180036600 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x18010D658 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this, LPCWSTR lpFileName)
{
  int v4; // r14d
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  void *v7; // rcx
  __int64 v8; // r15
  signed __int64 v9; // rbx
  WCHAR *v10; // rax
  __int64 v11; // rdx
  WCHAR v12; // cx
  BOOL v13; // edi
  volatile signed __int32 *v14; // rbx
  _DWORD *v15; // rcx
  int v16; // eax
  signed __int32 v17; // eax
  DWORD LastError; // eax
  void *v19; // rcx
  IUnknown *v20; // rcx
  volatile signed __int32 *v21; // [rsp+40h] [rbp-2C8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-2B8h] BYREF
  _DWORD NotificationFilter[4]; // [rsp+58h] [rbp-2B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-2A0h]
  _BYTE FileInformation[48]; // [rsp+90h] [rbp-278h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-248h] BYREF

  v4 = 1;
  *((_BYTE *)this + 2248) = 0;
  *((_BYTE *)this + 2200) = 0;
  *((_DWORD *)this + 24) = 0;
  FileW = CreateFileW(lpFileName, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 17) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 24) = GetLastError();
  }
  else if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
         && (FileInformation[32] & 0x10) != 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( EventW )
    {
      v7 = (void *)*((_QWORD *)this + 17);
      *((_QWORD *)this + 279) = EventW;
      if ( ReadDirectoryChangesW(
             v7,
             (char *)this + 144,
             0x800u,
             *((_BYTE *)this + 68) != 0,
             *((_DWORD *)this + 33),
             0LL,
             (LPOVERLAPPED)this + 69,
             0LL) )
      {
        v4 = 0;
        *((_BYTE *)this + 2248) = 1;
      }
      else
      {
        LastError = GetLastError();
        v19 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 24) = LastError;
        *((_QWORD *)this + 279) = -1LL;
        CloseHandle(v19);
        *((_QWORD *)this + 9) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 9) = -1LL;
      *((_DWORD *)this + 24) = GetLastError();
    }
    v8 = *((_QWORD *)this + 17);
    v9 = (char *)lpFileName - (char *)pszPath;
    v10 = pszPath;
    v11 = 260LL;
    while ( v11 != -2147483386 )
    {
      v12 = *(WCHAR *)((char *)v10 + v9);
      if ( !v12 )
        break;
      *v10++ = v12;
      if ( !--v11 )
      {
        --v10;
        break;
      }
    }
    *v10 = 0;
    PathStripToRootW(pszPath);
    v13 = 0;
    if ( !PathIsRootW(pszPath) || (int)CMountPoint::GetMountPoint(pszPath, 1LL, &v21) < 0 )
      goto LABEL_28;
    v14 = v21;
    if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 560LL))(v21) )
    {
      _InterlockedIncrement(v14 + 12);
      v15 = (_DWORD *)*((_QWORD *)v21 + 72);
      if ( v15 )
      {
        v16 = v15[8];
        if ( (v16 & 6) == 0 && !*v15 )
          v13 = (v16 & 0x40) != 0;
      }
      v17 = _InterlockedExchangeAdd(v14 + 12, 0xFFFFFFFF);
      v14 = v21;
      if ( v17 == 1 )
        (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v21)(v21, 1LL);
    }
    if ( _InterlockedExchangeAdd(v14 + 12, 0xFFFFFFFF) == 1 )
      (**(void (__fastcall ***)(volatile signed __int32 *, __int64))v21)(v21, 1LL);
    if ( !v13 )
    {
LABEL_28:
      v20 = (IUnknown *)*((_QWORD *)this + 13);
      phwnd = 0LL;
      IUnknown_GetWindow(v20, &phwnd);
      if ( phwnd )
      {
        FileSystemInterruptSource::ReleasePnPNotification(this);
        memset_0(NotificationFilter, 0, 0x38uLL);
        NotificationFilter[0] = 56;
        NotificationFilter[1] = 6;
        v24 = v8;
        *((_QWORD *)this + 14) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
      }
    }
  }
  else
  {
    CloseHandle(*((HANDLE *)this + 17));
    *((_QWORD *)this + 17) = -1LL;
  }
  *((_DWORD *)this + 8) = v4;
  if ( v4 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(this);
}
