/*
 * XREFs of SheChangeDirExW @ 0x18019F390
 * Callers:
 *     <none>
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800A6EAC (StringCopyWorkerW_0.c)
 *     StringCchCopyW @ 0x1800B3580 (StringCchCopyW.c)
 *     StringCchCatW @ 0x180103184 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SheGetEnvVarW @ 0x18019FAAC (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x18019FAD8 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x18019FBE0 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // edi
  int v3; // r14d
  unsigned int PathOffsetW; // eax
  size_t *v5; // r8
  __int64 v6; // rsi
  int v7; // eax
  int v8; // edx
  unsigned int v9; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v13; // ebx
  __int64 v14; // rax
  WCHAR *v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  WCHAR *v18; // rax
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // r10
  WCHAR v23; // cx
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v26; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    v6 = PathOffsetW;
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_0(pszDest, 0x103uLL, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v26 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  v8 = v7;
  if ( v7 != -1 )
  {
    v9 = v7 + 1;
    if ( 2 * (unsigned __int64)v9 >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v9 - 1] = 0;
  }
  if ( v8 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( !pszSrc || *pszSrc != 47 && *pszSrc != 92 )
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v26);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) >= 0 )
      {
        v3 = 1;
LABEL_24:
        if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
          return 111LL;
        goto LABEL_27;
      }
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) >= 0 )
    {
      goto LABEL_24;
    }
    return 111LL;
  }
  if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
    return 111LL;
LABEL_27:
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v13 = FileAttributesW;
  if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v3 )
  {
    if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) < 0 )
      return 111LL;
    v14 = 260LL;
    v15 = Buffer;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = -2147024809;
    if ( v14 )
    {
      v16 = 0;
      v17 = 260 - v14;
    }
    else
    {
      v17 = 0LL;
    }
    if ( v16 < 0 )
      return 111LL;
    v18 = &Buffer[v17];
    v19 = 0;
    v20 = 260 - v17;
    if ( v17 == 260 )
      goto LABEL_47;
    v21 = 2147483646LL;
    v22 = (char *)((char *)L"\\" - (char *)v18);
    while ( v21 )
    {
      v23 = *(WCHAR *)((char *)v18 + (_QWORD)v22);
      if ( !v23 )
        break;
      *v18 = v23;
      --v21;
      ++v18;
      if ( !--v20 )
        goto LABEL_47;
    }
    if ( !v20 )
    {
LABEL_47:
      --v18;
      v19 = -2147024774;
    }
    *v18 = 0;
    if ( v19 < 0 )
      return 111LL;
    v13 = GetFileAttributesW(Buffer);
  }
  if ( v13 == -1 || (v13 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v26, Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v2;
}
