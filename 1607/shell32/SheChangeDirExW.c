/*
 * XREFs of SheChangeDirExW @ 0x1802613D0
 * Callers:
 *     <none>
 * Callees:
 *     StringCopyWorkerW @ 0x1800131F4 (StringCopyWorkerW.c)
 *     StringCchCatW @ 0x1800954F4 (StringCchCatW.c)
 *     StringCchCopyW @ 0x18011B6EC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     SheGetEnvVarW @ 0x180261A64 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x180261A98 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x180261BA8 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // ebx
  int v3; // r14d
  unsigned int PathOffsetW; // eax
  size_t *v5; // r8
  __int64 v6; // rsi
  int v7; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // edi
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v13; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[263]; // [rsp+42h] [rbp-BEh] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    v6 = PathOffsetW;
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW(pszDest, 0x103uLL, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v13 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  if ( v7 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v7 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v7 + 1 - 1] = 0;
  }
  if ( v7 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( pszSrc && (*pszSrc == 47 || *pszSrc == 92) )
  {
    if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
      return 111LL;
  }
  else
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v13);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
      v3 = 1;
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 )
    {
      return 111LL;
    }
    if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
      return 111LL;
  }
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v11 = FileAttributesW;
  if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v3 )
  {
    if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) >= 0 && StringCchCatW(Buffer, 0x104uLL, L"\\") >= 0 )
    {
      v11 = GetFileAttributesW(Buffer);
      goto LABEL_35;
    }
    return 111LL;
  }
LABEL_35:
  if ( v11 == -1 || (v11 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v13, Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v2;
}
