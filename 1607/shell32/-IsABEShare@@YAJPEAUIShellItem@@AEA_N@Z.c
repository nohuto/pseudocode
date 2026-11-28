/*
 * XREFs of ?IsABEShare@@YAJPEAUIShellItem@@AEA_N@Z @ 0x1802EADF4
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1802EA0AC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18025B8B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18025C07C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

__int64 __fastcall IsABEShare(struct IShellItem *a1, bool *a2)
{
  struct IShellItemVtbl *lpVtbl; // rbx
  void **v5; // rax
  int v6; // eax
  unsigned int LastError; // ebx
  UINT DriveTypeW; // eax
  HANDLE FileW; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  LPCWSTR lpRootPathName; // [rsp+40h] [rbp-A8h] BYREF
  void *v14; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE FileInformation[128]; // [rsp+50h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  lpRootPathName = 0LL;
  *a2 = 0;
  lpVtbl = a1->lpVtbl;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpRootPathName);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))lpVtbl->GetDisplayName)(a1, 2147844096LL, v5);
  LastError = v6;
  if ( v6 >= 0 )
  {
    DriveTypeW = GetDriveTypeW(lpRootPathName);
    if ( ((DriveTypeW - 2) & 0xFFFFFFFC) != 0 || DriveTypeW == 4 )
    {
      FileW = CreateFileW(lpRootPathName, 0x80000000, 7u, 0LL, 3u, 0x2000000u, 0LL);
      v14 = FileW;
      if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v11 = 3359LL;
LABEL_9:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v11,
                      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
                      v10);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v14);
        goto LABEL_12;
      }
      memset_0(FileInformation, 0, 0x74uLL);
      if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u) )
      {
        v11 = 3363LL;
        goto LABEL_9;
      }
      *a2 = FileInformation[57] & 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v14);
    }
    LastError = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD14,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)v6);
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpRootPathName);
  return LastError;
}
