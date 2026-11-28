/*
 * XREFs of ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804638F8
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x18046450C (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804A1238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x18040AA6C (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x18040AE70 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x18046450C (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180464780 (-SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_GetPrimaryStreamPath @ 0x180464B80 (_anonymous_namespace_--_GetPrimaryStreamPath.c)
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
  __int64 v19; // r8
  HANDLE v20; // rax
  __int64 v21; // r8
  HANDLE v22; // rsi
  unsigned __int16 *v27; // [rsp+50h] [rbp-51h]
  HANDLE hFile; // [rsp+60h] [rbp-41h] BYREF
  __int64 FileInformation; // [rsp+68h] [rbp-39h] BYREF
  __int64 v30; // [rsp+70h] [rbp-31h]
  __int64 v31; // [rsp+78h] [rbp-29h]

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
  if ( v14 == -2147024891 )
  {
    if ( (a8 & 1) == 0 )
      goto LABEL_22;
    FileInformation = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
    v30 = -1LL;
    v31 = -1LL;
    if ( (int)anonymous_namespace_::_GetPrimaryStreamPath(Str) >= 0
      && (int)SetFileAttributesWithUsnSourceInfo(v27, 0, v19, a9) >= 0 )
    {
      v20 = CreateFileW(Str, dwDesiredAccess, a3, a4, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
      v14 = SuccessResultFromWin32Handle(v20, &hFile);
      v16 = v14;
      SetFileAttributesWithUsnSourceInfo(v27, 1u, v21, a9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
  }
  if ( v14 >= 0 )
  {
    v22 = hFile;
    if ( (a8 & 2) != 0 )
    {
      memset_0(&FileInformation, 0, 0x28uLL);
      v31 = -1LL;
      if ( (int)SetUsnSourceInfo(v22, a9) >= 0
        && !SetFileInformationByHandle(v22, FileBasicInfo, &FileInformation, 0x28u) )
      {
        ResultFromKnownLastError();
      }
    }
    hFile = 0LL;
    *a10 = v22;
  }
LABEL_22:
  if ( v16 >= 0 )
    v16 = a5 < 0 ? v16 : 0;
  if ( v14 >= 0 )
    v14 = v16;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)v14;
}
