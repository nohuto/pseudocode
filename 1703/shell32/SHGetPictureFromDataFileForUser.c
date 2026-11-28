/*
 * XREFs of SHGetPictureFromDataFileForUser @ 0x18048330C
 * Callers:
 *     SHGetUserPictureBytes @ 0x18046FC28 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180483118 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804832A0 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHGetPictureFromDataFileForUser(char *a1, _QWORD *a2, DWORD *a3)
{
  signed int result; // eax
  WCHAR *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // r10
  WCHAR v14; // dx
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rcx
  WCHAR *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  char *v21; // r8
  WCHAR v22; // cx
  HANDLE FileW; // rax
  void *v24; // rbp
  DWORD FileSize; // eax
  DWORD v26; // edi
  void *v27; // rcx
  int v28; // ebx
  void *v29; // rsi
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-468h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-464h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-460h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-458h] BYREF
  char v35[528]; // [rsp+260h] [rbp-248h] BYREF

  result = SHAcctAccountName2DataFileName(a1, v35);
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
      result = -2147024809;
      if ( v7 )
      {
        result = 0;
        v9 = 260 - v7;
      }
      else
      {
        v9 = 0LL;
      }
      if ( result >= 0 )
      {
        v10 = &FileName[v9];
        result = 0;
        v11 = 260 - v9;
        if ( v9 == 260 )
          goto LABEL_17;
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"\\" - (char *)v10);
        while ( v12 )
        {
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          if ( !--v11 )
            goto LABEL_17;
        }
        if ( !v11 )
        {
LABEL_17:
          --v10;
          result = -2147024774;
        }
        *v10 = 0;
        if ( result >= 0 )
        {
          result = StringCchCatW(FileName, 260LL, v35);
          if ( result >= 0 )
          {
            v15 = 260LL;
            v16 = FileName;
            do
            {
              if ( !*v16 )
                break;
              ++v16;
              --v15;
            }
            while ( v15 );
            if ( v15 )
            {
              v8 = 0;
              v17 = 260 - v15;
            }
            else
            {
              v17 = 0LL;
            }
            if ( v8 < 0 )
              return v8;
            v8 = 0;
            v18 = &FileName[v17];
            v19 = 260 - v17;
            if ( 260 == v17 )
              goto LABEL_34;
            v20 = 2147483646LL;
            v21 = (char *)((char *)L".dat" - (char *)v18);
            while ( v20 )
            {
              v22 = *(WCHAR *)((char *)v18 + (_QWORD)v21);
              if ( !v22 )
                break;
              *v18 = v22;
              --v20;
              ++v18;
              if ( !--v19 )
                goto LABEL_34;
            }
            if ( !v19 )
            {
LABEL_34:
              --v18;
              v8 = -2147024774;
            }
            *v18 = 0;
            if ( v8 < 0 )
            {
              return v8;
            }
            else
            {
              FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
              v24 = FileW;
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
                v26 = FileSize;
                if ( FileSizeHigh || (v27 = (void *)(FileSize - 1), (unsigned int)v27 > 0xFFFFFFFD) )
                {
                  v28 = -2147023890;
                }
                else
                {
                  v28 = CTLocalAllocPolicy::Alloc(v27, 64, FileSize, &lpBuffer);
                  if ( v28 >= 0 )
                  {
                    v29 = lpBuffer;
                    if ( ReadFile(v24, lpBuffer, v26, &NumberOfBytesRead, 0LL) )
                    {
                      if ( NumberOfBytesRead == v26 )
                      {
                        *a2 = v29;
                        v29 = 0LL;
                        *a3 = v26;
                      }
                      else
                      {
                        v28 = -2147467259;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v28 = LastError;
                      if ( LastError > 0 )
                        v28 = (unsigned __int16)LastError | 0x80070000;
                    }
                    LocalFree(v29);
                  }
                }
                CloseHandle(v24);
                return v28;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
