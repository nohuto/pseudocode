/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803C5D90
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1803C8E5C (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18041554C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CreateWriteCloseFile @ 0x18019E1C4 (CreateWriteCloseFile.c)
 *     SHDeleteFilePidl @ 0x18019E3B4 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x18019E5E0 (SHMoveFile.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1803C35E4 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ResolveShortNameCollisions(char *a1, PCWSTR pszMore, const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // rsi
  LONG v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  LONG v10; // r8d
  WCHAR dwItem1[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR TempFileName[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR pszPath[264]; // [rsp+440h] [rbp+340h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  if ( lstrcmpiW(pszMore, a3->cAlternateFileName) )
    return 0LL;
  if ( !lstrcmpiW(cAlternateFileName, a3->cFileName) )
    return 0LL;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0LL;
  if ( PathCchAppend(pszPath, 0x104uLL, pszMore) < 0 )
    return 0LL;
  if ( (int)StringCchCopyW((char *)dwItem1, 260LL, a1) < 0 )
    return 0LL;
  if ( PathCchAppend(dwItem1, 0x104uLL, a3->cFileName) < 0 )
    return 0LL;
  GetTempFileNameW((LPCWSTR)a1, &c_szNULL, 1u, TempFileName);
  v7 = (a3->dwFileAttributes & 0x10) != 0 ? 0x20000 : 1;
  if ( !(unsigned int)SHMoveFile(dwItem1, TempFileName, v7) )
    return 0LL;
  v9 = CreateWriteCloseFile(v8, pszPath);
  v10 = v7;
  if ( !v9 )
  {
LABEL_9:
    SHMoveFile(TempFileName, dwItem1, v10);
    return 0LL;
  }
  if ( !(unsigned int)SHMoveFile(TempFileName, dwItem1, v7) )
  {
    DeleteFileWithRetry(pszPath);
    v10 = v7;
    goto LABEL_9;
  }
  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
  SHDeleteFilePidl(pszPath);
  return 1LL;
}
