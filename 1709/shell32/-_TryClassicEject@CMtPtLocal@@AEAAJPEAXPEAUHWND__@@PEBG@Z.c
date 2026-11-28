/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1802E4D04
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802E1CD0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180025B20 (ShellExecuteExW.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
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
  __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  int v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v20; // rdx
  unsigned __int16 v21; // r9
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-2E8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-2D8h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-268h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-264h] BYREF
  unsigned __int16 v26[264]; // [rsp+D0h] [rbp-258h] BYREF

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
          v26,
          0x104u) )
  {
    v13 = 260LL;
    v14 = v26;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    v15 = v13 ? 260 - v13 : 0LL;
    if ( v13 )
    {
      v16 = &v26[v15];
      v17 = 0;
      v18 = 260 - v15;
      if ( v15 == 260 )
        goto LABEL_35;
      v19 = 2147483646LL;
      v20 = (char *)((char *)L" " - (char *)v16);
      while ( v19 )
      {
        v21 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v20);
        if ( !v21 )
          break;
        *v16 = v21;
        --v19;
        ++v16;
        if ( !--v18 )
          goto LABEL_35;
      }
      if ( !v18 )
      {
LABEL_35:
        --v16;
        v17 = -2147024774;
      }
      *v16 = 0;
      if ( v17 >= 0 && (int)StringCchCatW(v26, 260LL, a4) >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
        pExecInfo.nShow = 1;
        pExecInfo.lpParameters = v26;
        ShellExecuteExW(&pExecInfo);
      }
    }
  }
  return Error;
}
