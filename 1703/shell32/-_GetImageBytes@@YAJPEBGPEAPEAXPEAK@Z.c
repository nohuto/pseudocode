/*
 * XREFs of ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x18046ECE0
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18046EB30 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18046EC08 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall _GetImageBytes(const unsigned __int16 *a1, void **a2, unsigned int *a3)
{
  HANDLE FileW; // rax
  void *v6; // rsi
  DWORD FileSize; // eax
  void *v8; // rcx
  bool v9; // zf
  int Error; // ebx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-18h] BYREF
  DWORD FileSizeHigh; // [rsp+78h] [rbp+20h] BYREF

  FileW = CreateFileW(a1, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    FileSizeHigh = 0;
    FileSize = GetFileSize(FileW, &FileSizeHigh);
    v9 = FileSizeHigh == 0;
    *a3 = FileSize;
    if ( !v9 || FileSize == -1 )
    {
      Error = -2147023890;
    }
    else
    {
      Error = CTLocalAllocPolicy::Alloc(v8, 64, FileSize, a2);
      if ( Error >= 0 )
      {
        if ( ReadFile(v6, *a2, *a3, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead != *a3 )
          {
            LocalFree(*a2);
            *a2 = 0LL;
            Error = -2147467259;
          }
        }
        else
        {
          LocalFree(*a2);
          *a2 = 0LL;
          Error = ResultFromKnownLastError();
        }
      }
    }
    CloseHandle(v6);
  }
  return (unsigned int)Error;
}
