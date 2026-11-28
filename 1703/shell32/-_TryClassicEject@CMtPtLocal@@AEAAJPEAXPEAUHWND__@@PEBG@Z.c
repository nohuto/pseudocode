/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1802E6A94
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802E3A50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

int __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, char *a4)
{
  char v8; // di
  signed int Error; // ebx
  HINSTANCE v10; // rax
  int v11; // eax
  int result; // eax
  __int64 v13; // rax
  unsigned __int16 *v14; // rcx
  int v15; // ecx
  __int64 v16; // rdx
  unsigned __int16 *v17; // rax
  int v18; // r10d
  __int64 v19; // rcx
  __int64 v20; // r8
  char *v21; // rdx
  unsigned __int16 v22; // r9
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-2E8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-2D8h] BYREF
  char InBuffer[4]; // [rsp+C0h] [rbp-268h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-264h] BYREF
  unsigned __int16 v27[264]; // [rsp+D0h] [rbp-258h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024891 )
      {
        hLibModule[0] = 0LL;
        v10 = Shell32Instance::get((Shell32Instance *)hLibModule);
        v11 = ShellMessageBoxW(v10, a3, (LPCWSTR)0x822A, (LPCWSTR)0x107B, 0x10036u, a4);
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            Error = -2147467260;
            v8 = 0;
          }
          else if ( v11 == 11 )
          {
            v8 = 0;
            Error = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          Error = ResultFromKnownLastError();
        }
        if ( hLibModule[0] )
          FreeLibrary(hLibModule[0]);
        if ( v8 )
          continue;
      }
      if ( Error < 0 )
        return Error;
      break;
    }
    InBuffer[0] = 0;
    DeviceIoControl(a2, 0x2D4804u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL);
  }
  if ( DeviceIoControl(a2, 0x74808u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
  {
    Error = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    Error = result;
    if ( result < 0 )
      return result;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !SHRegGetStringEx(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v27,
          0x104u) )
  {
    v13 = 260LL;
    v14 = v27;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    v15 = -2147024809;
    if ( v13 )
    {
      v15 = 0;
      v16 = 260 - v13;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v15 >= 0 )
    {
      v17 = &v27[v16];
      v18 = 0;
      v19 = 260 - v16;
      if ( v16 == 260 )
        goto LABEL_35;
      v20 = 2147483646LL;
      v21 = (char *)((char *)L" " - (char *)v17);
      while ( v20 )
      {
        v22 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v17 = v22;
        --v20;
        ++v17;
        if ( !--v19 )
          goto LABEL_35;
      }
      if ( !v19 )
      {
LABEL_35:
        --v17;
        v18 = -2147024774;
      }
      *v17 = 0;
      if ( v18 >= 0 && (int)StringCchCatW(v27, 260LL, a4) >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
        pExecInfo.nShow = 1;
        pExecInfo.lpParameters = v27;
        ShellExecuteExW(&pExecInfo);
      }
    }
  }
  return Error;
}
