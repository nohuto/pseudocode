/*
 * XREFs of ??1CFSItemResources@@AEAA@XZ @ 0x1803C4DB8
 * Callers:
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x1803C8B80 (-Release@CFSItemResources@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803C658C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

void __fastcall CFSItemResources::~CFSItemResources(CFSItemResources *this)
{
  bool v1; // zf
  const FILETIME *v3; // rdx
  const FILETIME *v4; // r9
  const FILETIME *v5; // r8
  void **v6; // rdi
  void *v7; // rcx
  const unsigned __int16 *v8; // rdx
  void *v9; // rcx
  char *v10; // rcx
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 27) == 0;
  *(_QWORD *)this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  *((_QWORD *)this + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  if ( v1 )
  {
    v3 = (const FILETIME *)(((unsigned __int64)this + 72) & -(__int64)(*((_DWORD *)this + 24) != 0));
    v4 = (const FILETIME *)(((unsigned __int64)this + 80) & -(__int64)(*((_DWORD *)this + 25) != 0));
    v5 = (const FILETIME *)(((unsigned __int64)this + 88) & -(__int64)(*((_DWORD *)this + 26) != 0));
    if ( v3 || v4 || v5 )
      SetFileTime(*((HANDLE *)this + 4), v3, v5, v4);
  }
  v6 = (void **)((char *)this + 32);
  CancelIoEx(*((HANDLE *)this + 4), 0LL);
  if ( *((_DWORD *)this + 27) )
  {
    v7 = *v6;
    FileInformation = 0LL;
    NtSetInformationFile(v7, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v8 = &pszStart;
    if ( *((_QWORD *)this + 14) )
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 14);
    DeleteFileOrFolderAndCloseHandle((void **)this + 4, v8, *((_DWORD *)this + 12));
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
  v9 = (void *)*((_QWORD *)this + 14);
  if ( v9 )
    LocalFree(v9);
  v10 = (char *)*v6;
  *v6 = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
}
