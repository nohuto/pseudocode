/*
 * XREFs of SHGetPictureFromDataFileForUser @ 0x18050056C
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804EE8E8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18050036C (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1805004FC (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHGetPictureFromDataFileForUser(char *a1, _QWORD *a2, DWORD *a3)
{
  int UserPicturePath; // ebx
  HANDLE FileW; // rax
  void *v7; // r14
  DWORD FileSize; // eax
  DWORD v9; // edi
  void *v10; // rcx
  void *v11; // rsi
  signed int v12; // eax
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-B0h] BYREF
  char v19[528]; // [rsp+260h] [rbp+160h] BYREF

  UserPicturePath = SHAcctAccountName2DataFileName(a1, v19);
  if ( UserPicturePath >= 0 )
  {
    UserPicturePath = SHAcctGetUserPicturePath(FileName);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L"\\");
      if ( UserPicturePath >= 0 )
      {
        UserPicturePath = StringCchCatW(FileName, 260LL, v19);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, (char *)L".dat");
          if ( UserPicturePath >= 0 )
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v7 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              LastError = GetLastError();
              UserPicturePath = LastError;
              if ( LastError > 0 )
                return (unsigned __int16)LastError | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v9 = FileSize;
              if ( FileSizeHigh || (v10 = (void *)(FileSize - 1), (unsigned int)v10 > 0xFFFFFFFD) )
              {
                UserPicturePath = -2147023890;
              }
              else
              {
                UserPicturePath = CTLocalAllocPolicy::Alloc(v10, 64, FileSize, &lpBuffer);
                if ( UserPicturePath >= 0 )
                {
                  v11 = lpBuffer;
                  if ( ReadFile(v7, lpBuffer, v9, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v9 )
                    {
                      *a2 = v11;
                      v11 = 0LL;
                      *a3 = v9;
                    }
                    else
                    {
                      UserPicturePath = -2147467259;
                    }
                  }
                  else
                  {
                    v12 = GetLastError();
                    UserPicturePath = v12;
                    if ( v12 > 0 )
                      UserPicturePath = (unsigned __int16)v12 | 0x80070000;
                  }
                  LocalFree(v11);
                }
              }
              CloseHandle(v7);
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
