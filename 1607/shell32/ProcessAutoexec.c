/*
 * XREFs of ProcessAutoexec @ 0x1800956D4
 * Callers:
 *     RegenerateUserEnvironment @ 0x180094480 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ProcessCommand @ 0x1802620E8 (ProcessCommand.c)
 *     StrTokEx @ 0x180262324 (StrTokEx.c)
 */

__int64 __fastcall ProcessAutoexec(PWSTR *a1)
{
  _BYTE *v2; // rdi
  unsigned int v3; // r14d
  UINT v4; // ebx
  HANDLE FileW; // rsi
  DWORD FileSize; // eax
  DWORD v8; // ebx
  HLOCAL v9; // rax
  const CHAR *v10; // rbx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-28h] BYREF

  v2 = 0LL;
  v13 = 854566;
  wcscpy(FileName, L"c:\\autoexec.bat");
  v3 = 0;
  v4 = SetErrorMode(0x8001u);
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SetErrorMode(v4);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  FileSize = GetFileSize(FileW, 0LL);
  v8 = FileSize;
  if ( FileSize != -1 )
  {
    v9 = LocalAlloc(0x40u, FileSize + 1);
    v12 = v9;
    v2 = v9;
    if ( v9 )
    {
      v3 = ReadFile(FileW, v9, v8, &NumberOfBytesRead, 0LL);
      if ( v3 )
      {
        v2[NumberOfBytesRead] = 0;
        while ( 1 )
        {
          v10 = (const CHAR *)StrTokEx(&v12, &v13);
          if ( !v10 )
            goto LABEL_22;
          while ( *v10 == 32 )
            ++v10;
          if ( *v10 == 64 )
            break;
LABEL_11:
          if ( *v10 == 32 )
            break;
          if ( !_strnicmp(v10, "Path", 4uLL) )
            ProcessCommand(v10, a1);
          if ( !_strnicmp(v10, "SET", 3uLL) )
          {
            while ( *v10 && *v10 != 32 )
              ++v10;
            if ( *v10 )
              ProcessCommand(v10, a1);
          }
        }
        ++v10;
        goto LABEL_11;
      }
    }
  }
LABEL_22:
  CloseHandle(FileW);
  if ( v2 )
    LocalFree(v2);
  return v3;
}
