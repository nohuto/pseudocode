/*
 * XREFs of ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x180123E00
 * Callers:
 *     ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x180123D40 (-Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadVersionInfo(LPCWSTR lpwstrFilename, DWORD dwFlags, void **a3)
{
  DWORD FileVersionInfoSize; // eax
  void *v7; // rcx
  SIZE_T v8; // rsi
  int Error; // ebx
  DWORD dwHandle; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, lpwstrFilename, &dwHandle);
  v8 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CTLocalAllocPolicy::Alloc(v7, 64, v8, a3);
    if ( Error >= 0 )
    {
      if ( GetFileVersionInfoExW(dwFlags, lpwstrFilename, dwHandle, v8, *a3) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Error;
}
