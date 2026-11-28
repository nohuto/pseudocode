/*
 * XREFs of SHGetPictureFromDataFileForUser @ 0x180485A94
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804723E8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804858A0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180485A28 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHGetPictureFromDataFileForUser(char *a1, _QWORD *a2, DWORD *a3)
{
  signed int result; // eax
  WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // edi
  int v9; // ecx
  __int64 v10; // rdx
  WCHAR *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // r10
  WCHAR v15; // dx
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  char *v22; // r8
  WCHAR v23; // cx
  HANDLE FileW; // rax
  void *v25; // rbp
  DWORD FileSize; // eax
  DWORD v27; // edi
  void *v28; // rcx
  int v29; // ebx
  void *v30; // rsi
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-468h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-464h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-460h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-458h] BYREF
  char v36[528]; // [rsp+260h] [rbp-248h] BYREF

  result = SHAcctAccountName2DataFileName(a1, v36);
  if ( result >= 0 )
  {
    result = SHAcctGetUserPicturePath(FileName);
    if ( result >= 0 )
    {
      v6 = FileName;
      v7 = 260LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = -2147024809;
      v9 = -2147024809;
      if ( v7 )
      {
        v9 = 0;
        v10 = 260 - v7;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v7 )
      {
        v11 = &FileName[v10];
        v9 = 0;
        v12 = 260 - v10;
        if ( v10 == 260 )
          goto LABEL_17;
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"\\" - (char *)v11);
        while ( v13 )
        {
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          if ( !--v12 )
            goto LABEL_17;
        }
        if ( !v12 )
        {
LABEL_17:
          --v11;
          v9 = -2147024774;
        }
        *v11 = 0;
      }
      if ( v9 < 0 )
      {
        return v9;
      }
      else
      {
        result = StringCchCatW(FileName, 260LL, v36);
        if ( result >= 0 )
        {
          v16 = 260LL;
          v17 = FileName;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          if ( v16 )
          {
            v8 = 0;
            v18 = 260 - v16;
          }
          else
          {
            v18 = 0LL;
          }
          if ( v16 )
          {
            v8 = 0;
            v19 = &FileName[v18];
            v20 = 260 - v18;
            if ( 260 == v18 )
              goto LABEL_35;
            v21 = 2147483646LL;
            v22 = (char *)((char *)L".dat" - (char *)v19);
            while ( v21 )
            {
              v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
              if ( !v23 )
                break;
              *v19 = v23;
              --v21;
              ++v19;
              if ( !--v20 )
                goto LABEL_35;
            }
            if ( !v20 )
            {
LABEL_35:
              --v19;
              v8 = -2147024774;
            }
            *v19 = 0;
          }
          if ( v8 < 0 )
          {
            return v8;
          }
          else
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v25 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              result = GetLastError();
              if ( result > 0 )
                return (unsigned __int16)result | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v27 = FileSize;
              if ( FileSizeHigh || (v28 = (void *)(FileSize - 1), (unsigned int)v28 > 0xFFFFFFFD) )
              {
                v29 = -2147023890;
              }
              else
              {
                v29 = CTLocalAllocPolicy::Alloc(v28, 64, FileSize, &lpBuffer);
                if ( v29 >= 0 )
                {
                  v30 = lpBuffer;
                  if ( ReadFile(v25, lpBuffer, v27, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v27 )
                    {
                      *a2 = v30;
                      v30 = 0LL;
                      *a3 = v27;
                    }
                    else
                    {
                      v29 = -2147467259;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v29 = LastError;
                    if ( LastError > 0 )
                      v29 = (unsigned __int16)LastError | 0x80070000;
                  }
                  LocalFree(v30);
                }
              }
              CloseHandle(v25);
              return v29;
            }
          }
        }
      }
    }
  }
  return result;
}
