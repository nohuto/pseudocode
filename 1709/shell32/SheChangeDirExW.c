/*
 * XREFs of SheChangeDirExW @ 0x18019ADE0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x18007B46C (StringCchCopyW.c)
 *     StringCchCatW @ 0x180100E74 (StringCchCatW.c)
 *     StringCopyWorkerW_2 @ 0x180100F00 (StringCopyWorkerW_2.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SheGetEnvVarW @ 0x18019B4E8 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x18019B514 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x18019B610 (SheSetEnvVarW.c)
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
  __int64 v16; // rcx
  WCHAR *v17; // rax
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r8
  char *v21; // r10
  WCHAR v22; // cx
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v25; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    v6 = PathOffsetW;
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_2(pszDest, 0x103uLL, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v25 = 61;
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
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v25);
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
    v16 = v14 ? 260 - v14 : 0LL;
    if ( !v14 )
      return 111LL;
    v17 = &Buffer[v16];
    v18 = 0;
    v19 = 260 - v16;
    if ( v16 == 260 )
      goto LABEL_47;
    v20 = 2147483646LL;
    v21 = (char *)((char *)L"\\" - (char *)v17);
    while ( v20 )
    {
      v22 = *(WCHAR *)((char *)v17 + (_QWORD)v21);
      if ( !v22 )
        break;
      *v17 = v22;
      --v20;
      ++v17;
      if ( !--v19 )
        goto LABEL_47;
    }
    if ( !v19 )
    {
LABEL_47:
      --v17;
      v18 = -2147024774;
    }
    *v17 = 0;
    if ( v18 < 0 )
      return 111LL;
    v13 = GetFileAttributesW(Buffer);
  }
  if ( v13 == -1 || (v13 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v25, Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v2;
}
