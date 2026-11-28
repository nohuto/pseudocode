/*
 * XREFs of ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x1803889D0
 * Callers:
 *     ?MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x180388970 (-MigrateKF@CSyncRootManager@@UEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800944F0 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::MigrateKF(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct KFMapping *a4,
        int a5,
        HWND a6)
{
  HWND v6; // r13
  struct KFMapping *v7; // r15
  unsigned int v8; // r12d
  int v10; // ebx
  unsigned int v11; // r14d
  LPCWSTR *v12; // rsi
  const KNOWNFOLDERID *v13; // r15
  int DriveNumberW; // edi
  int v15; // ebx
  _WORD *v16; // rdi
  DWORD FileAttributesW; // eax
  char *FileW; // r15
  __int16 v19; // r12
  unsigned __int16 v20; // r13
  _WORD *v21; // rax
  __int16 v22; // cx
  RTL_SRWLOCK *SRWLock; // [rsp+68h] [rbp-39h]
  PWSTR v27; // [rsp+70h] [rbp-31h] BYREF
  PWSTR ppszPath; // [rsp+78h] [rbp-29h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+80h] [rbp-21h] BYREF
  __int64 v30; // [rsp+90h] [rbp-11h] BYREF
  DWORD BytesReturned; // [rsp+98h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-1h] BYREF

  v6 = a6;
  v7 = a4;
  v8 = a3;
  v10 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( v10 >= 0 )
  {
    SRWLock = this + 1;
    AcquireSRWLockShared(this + 1);
    ppv = 0LL;
    v30 = 0LL;
    v10 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
              ppv,
              &GUID_2fc35761_0f20_4ab5_80c7_856e9679f228,
              &v30);
      if ( v10 >= 0 )
      {
        v11 = 0;
        if ( v8 )
        {
          v12 = (LPCWSTR *)((char *)v7 + 16);
          do
          {
            ppszPath = 0LL;
            v13 = (const KNOWNFOLDERID *)((char *)v7 + 24 * (int)v11);
            v10 = SHGetKnownFolderPath(v13, 0, 0LL, &ppszPath);
            if ( v10 < 0 )
              break;
            DriveNumberW = PathGetDriveNumberW(ppszPath);
            v15 = PathGetDriveNumberW(*v12);
            CoTaskMemFree(ppszPath);
            if ( DriveNumberW == -1 || v15 == -1 )
            {
              v10 = -2147024893;
              break;
            }
            v16 = 0LL;
            v10 = (*(__int64 (__fastcall **)(__int64, const KNOWNFOLDERID *, HWND, __int64, LPCWSTR, _DWORD, _QWORD, _QWORD))(*(_QWORD *)v30 + 24LL))(
                    v30,
                    v13,
                    v6,
                    67110432LL,
                    *v12,
                    0,
                    0LL,
                    0LL);
            if ( v10 < 0 )
              break;
            BytesReturned = 0;
            v27 = 0LL;
            if ( SHGetKnownFolderPath(v13, 0x4600u, 0LL, &v27) >= 0 )
            {
              FileAttributesW = GetFileAttributesW(v27);
              if ( FileAttributesW == -1 )
              {
                if ( CreateDirectoryW(v27, 0LL) )
                  goto LABEL_16;
                CoTaskMemFree(v27);
                GetLastError();
              }
              else
              {
                if ( (FileAttributesW & 0x10) != 0 )
                {
LABEL_16:
                  FileW = (char *)CreateFileW(v27, 0x40000000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
                  CoTaskMemFree(v27);
                  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
                  {
                    GetLastError();
                  }
                  else if ( RtlDosPathNameToNtPathName_U(*v12, &NtPathName, 0LL, 0LL) )
                  {
                    v19 = NtPathName.Length + 12;
                    v20 = NtPathName.Length + 20;
                    v21 = DirectUI::HAllocAndZero((DirectUI *)(unsigned __int16)(NtPathName.Length + 20));
                    v16 = v21;
                    if ( v21 )
                    {
                      memset_0(v21, 0, (unsigned __int16)(v19 + 8));
                      *(_DWORD *)v16 = -1610612733;
                      v16[4] = 0;
                      v16[5] = NtPathName.Length;
                      v22 = NtPathName.Length + 2;
                      v16[7] = 0;
                      v16[6] = v22;
                      memcpy_0(v16 + 8, NtPathName.Buffer, NtPathName.Length);
                      v16[2] = v19;
                      if ( !DeviceIoControl(FileW, 0x900A4u, v16, v20, 0LL, 0, &BytesReturned, 0LL) )
                        GetLastError();
                    }
                    v8 = a3;
                    v6 = a6;
                  }
                  if ( FileW != (char *)-1LL )
                    CloseHandle(FileW);
                  if ( v16 )
                    CZeroInitNew::operator delete(v16);
                  goto LABEL_26;
                }
                CoTaskMemFree(v27);
              }
            }
LABEL_26:
            v7 = a4;
            ++v11;
            v12 += 3;
          }
          while ( v11 < v8 );
        }
      }
    }
    ReleaseSRWLockShared(SRWLock);
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  return (unsigned int)v10;
}
