/*
 * XREFs of ProcessAutoexec @ 0x180101098
 * Callers:
 *     RegenerateUserEnvironment @ 0x1800FFDA0 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ProcessCommand @ 0x18019BB44 (ProcessCommand.c)
 *     StrTokEx @ 0x18019BE68 (StrTokEx.c)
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
  const CHAR *v10; // rax
  const CHAR *v11; // rbx
  CHAR v12; // al
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v14; // [rsp+48h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-30h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-28h] BYREF

  v2 = 0LL;
  v15 = 854566;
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
    v14 = v9;
    v2 = v9;
    if ( v9 )
    {
      v3 = ReadFile(FileW, v9, v8, &NumberOfBytesRead, 0LL);
      if ( v3 )
      {
        v2[NumberOfBytesRead] = 0;
        while ( 1 )
        {
          v10 = (const CHAR *)StrTokEx(&v14, &v15);
          if ( !v10 )
            break;
          while ( *v10 == 32 )
            ++v10;
          v11 = v10 + 1;
          if ( *v10 != 64 )
            v11 = v10;
          if ( *v11 )
          {
            v12 = *v11;
            do
            {
              if ( v12 != 32 )
                break;
              v12 = *++v11;
            }
            while ( *v11 );
          }
          if ( !_strnicmp(v11, "Path", 4uLL) )
            ProcessCommand(v11, a1);
          if ( !_strnicmp(v11, "SET", 3uLL) )
          {
            while ( *v11 && *v11 != 32 )
              ++v11;
            if ( *v11 )
              ProcessCommand(v11, a1);
          }
        }
      }
    }
  }
  CloseHandle(FileW);
  if ( v2 )
    LocalFree(v2);
  return v3;
}
