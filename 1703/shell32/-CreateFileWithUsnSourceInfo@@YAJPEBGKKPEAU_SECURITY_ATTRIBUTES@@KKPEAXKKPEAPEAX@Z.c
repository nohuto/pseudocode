/*
 * XREFs of ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1803D3AB8
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803D3D24 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1803D4C48 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x1803C614C (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1803D47C0 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1803D4C48 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1803D4F54 (-SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_GetPrimaryStreamPath @ 0x1803D5384 (_anonymous_namespace_--_GetPrimaryStreamPath.c)
 */

__int64 __fastcall CreateFileWithUsnSourceInfo(
        wchar_t *Str,
        DWORD dwDesiredAccess,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        signed int a5,
        DWORD dwFlagsAndAttributes,
        void *a7,
        char a8,
        unsigned int a9,
        void **a10)
{
  DWORD dwCreationDisposition; // r15d
  HANDLE FileW; // rax
  int v14; // ebx
  unsigned int v15; // r8d
  int v16; // edi
  HANDLE v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  HANDLE v20; // rax
  unsigned int v21; // r8d
  HANDLE v22; // rsi
  char *v23; // rcx
  unsigned __int16 *v28; // [rsp+50h] [rbp-51h]
  HANDLE hFile; // [rsp+60h] [rbp-41h] BYREF
  __int64 FileInformation; // [rsp+68h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]

  dwCreationDisposition = a5 & 0x7FFFFFFF;
  hFile = 0LL;
  *a10 = (void *)-1LL;
  FileW = CreateFileW(Str, dwDesiredAccess, a3, a4, a5 & 0x7FFFFFFF, dwFlagsAndAttributes, 0LL);
  v14 = SuccessResultFromWin32Handle(FileW, &hFile);
  v16 = v14;
  if ( v14 == -2147022976 )
  {
    if ( (dwFlagsAndAttributes & 0x200000) != 0 )
      goto LABEL_22;
    if ( dwCreationDisposition == 1 )
    {
      v14 = -2147024816;
    }
    else
    {
      if ( dwCreationDisposition != 2 && dwCreationDisposition != 5
        || SetPlaceholderReparsePointAndAttributes(Str, 0, v15) < 0 )
      {
        goto LABEL_22;
      }
      v17 = CreateFileW(Str, dwDesiredAccess, a3, a4, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
      v14 = SuccessResultFromWin32Handle(v17, &hFile);
      v16 = v14;
      if ( v14 < 0 )
        SetPlaceholderReparsePointAndAttributes(Str, 1, v18);
    }
  }
  if ( v14 != -2147024891 )
    goto LABEL_16;
  if ( (a8 & 1) == 0 )
  {
LABEL_22:
    v23 = (char *)hFile;
    goto LABEL_23;
  }
  FileInformation = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
  v31 = -1LL;
  v32 = -1LL;
  if ( (int)anonymous_namespace_::_GetPrimaryStreamPath(Str) >= 0
    && SetFileAttributesWithUsnSourceInfo(v28, 0, v19, a9) >= 0 )
  {
    v20 = CreateFileW(Str, dwDesiredAccess, a3, a4, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
    v14 = SuccessResultFromWin32Handle(v20, &hFile);
    v16 = v14;
    SetFileAttributesWithUsnSourceInfo(v28, 1u, v21, a9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
LABEL_16:
  if ( v14 < 0 )
    goto LABEL_22;
  v22 = hFile;
  if ( (a8 & 2) != 0 )
  {
    memset_0(&FileInformation, 0, 0x28uLL);
    v32 = -1LL;
    if ( (int)SetUsnSourceInfo(v22, a9) >= 0 && !SetFileInformationByHandle(v22, FileBasicInfo, &FileInformation, 0x28u) )
      ResultFromKnownLastError();
  }
  v23 = 0LL;
  *a10 = v22;
LABEL_23:
  if ( v16 >= 0 )
    v16 = a5 < 0 ? v16 : 0;
  if ( v14 >= 0 )
    v14 = v16;
  if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v23);
  return (unsigned int)v14;
}
