/*
 * XREFs of ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18037D288
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180379D40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall CMtPtLocal::_TryClassicEject(CMtPtLocal *this, void *a2, HWND a3, char *a4)
{
  char v8; // bl
  signed int Error; // edi
  HINSTANCE v10; // rax
  int v11; // eax
  HMODULE v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE InBuffer[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD BytesReturned[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v17[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v8 = 1;
    while ( !DeviceIoControl(a2, 0x90018u, 0LL, 0, 0LL, 0, BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error == -2147024891 )
      {
        v13[0] = 0LL;
        v10 = Shell32Instance::get((Shell32Instance *)v13);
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
            Error = 0;
            v8 = 0;
            DeviceIoControl(a2, 0x90020u, 0LL, 0, 0LL, 0, BytesReturned, 0LL);
          }
        }
        else
        {
          v8 = 0;
          Error = ResultFromKnownLastError();
        }
        Shell32Instance::~Shell32Instance(v13);
      }
      else
      {
        v8 = 0;
      }
      if ( !v8 )
      {
        if ( Error < 0 )
          return (unsigned int)Error;
        break;
      }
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
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
    && !SHRegGetStringExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugNotification",
          0LL,
          2u,
          v17,
          0x104u)
    && (int)StringCchCatW(v17, 260LL, (char *)L" ") >= 0
    && (int)StringCchCatW(v17, 260LL, a4) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 512;
    pExecInfo.lpFile = L"%windir%\\System32\\RunDll32.exe";
    pExecInfo.nShow = 1;
    pExecInfo.lpParameters = v17;
    ShellExecuteExW(&pExecInfo);
  }
  return (unsigned int)Error;
}
