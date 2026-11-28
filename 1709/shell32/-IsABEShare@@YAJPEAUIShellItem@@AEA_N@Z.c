/*
 * XREFs of ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1800ACD70
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18003A680 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsABEShare(struct IShellItem *a1, bool *a2)
{
  int v3; // eax
  unsigned int LastError; // edi
  UINT DriveTypeW; // eax
  char *FileW; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  LPCWSTR lpRootPathName[2]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE FileInformation[128]; // [rsp+50h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  lpRootPathName[0] = 0LL;
  *a2 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         lpRootPathName);
  LastError = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCFA,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_8;
  }
  DriveTypeW = GetDriveTypeW(lpRootPathName[0]);
  if ( DriveTypeW >= 2 && (DriveTypeW <= 3 || DriveTypeW == 5) )
    goto LABEL_17;
  FileW = (char *)CreateFileW(lpRootPathName[0], 0x80000000, 7u, 0LL, 3u, 0x2000000u, 0LL);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    memset_0(FileInformation, 0, 0x74uLL);
    if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
    {
      v8 = 3337LL;
      goto LABEL_6;
    }
    *a2 = FileInformation[57] & 1;
    CloseHandle(FileW);
LABEL_17:
    LastError = 0;
    goto LABEL_8;
  }
  v8 = 3333LL;
LABEL_6:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v8,
                (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
                v7);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
LABEL_8:
  if ( lpRootPathName[0] )
    CoTaskMemFree((LPVOID)lpRootPathName[0]);
  return LastError;
}
