/*
 * XREFs of SheChangeDirExW @ 0x180225DA0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SheGetEnvVarW @ 0x180226454 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x180226488 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x18022659C (SheSetEnvVarW.c)
 *     StringCchCatW @ 0x1802265D8 (StringCchCatW.c)
 *     sub_180226660 @ 0x180226660 (sub_180226660.c)
 */

__int64 __fastcall SheChangeDirExW(const wchar_t *a1)
{
  unsigned int v2; // ebx
  int v3; // r14d
  unsigned int PathOffsetW; // eax
  int v5; // r8d
  __int64 v6; // rsi
  int v7; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // edi
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[526]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v15; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  v2 = 0;
  Buffer = 0;
  memset_0(v14, 0, 0x206uLL);
  v3 = 0;
  if ( a1 && *a1 && (PathOffsetW = SheGetPathOffsetW(a1), PathOffsetW != -1) )
  {
    v6 = PathOffsetW;
    if ( PathOffsetW > 0x7FFFFFFEuLL || (int)sub_180226660((unsigned int)pszDest, 259, v5, (_DWORD)a1, PathOffsetW) < 0 )
      return 111LL;
    a1 += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, &Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, &Buffer) < 0 )
      return 111LL;
  }
  v15 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  if ( v7 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v7 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v7 + 1 - 1] = 0;
  }
  if ( v7 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( a1 && (*a1 == 47 || *a1 == 92) )
  {
    if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, a1) < 0 )
      return 111LL;
  }
  else
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v15);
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
    if ( a1 && *a1 && !PathAppendW(pszPath, a1) )
      return 111LL;
  }
  if ( !GetFullPathNameW(pszPath, 0x104u, &Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(&Buffer);
  v11 = FileAttributesW;
  if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(&Buffer)) && v3 )
  {
    if ( StringCchCopyW(&Buffer, 0x104uLL, pszDest) >= 0 && StringCchCatW(&Buffer, 0x104uLL, L"\\") >= 0 )
    {
      v11 = GetFileAttributesW(&Buffer);
      goto LABEL_35;
    }
    return 111LL;
  }
LABEL_35:
  if ( v11 == -1 || (v11 & 0x10) == 0 || !SetCurrentDirectoryW(&Buffer) )
    return 5LL;
  SheSetEnvVarW(&v15, &Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, &Buffer) < 0 )
    return 111;
  return v2;
}
