/*
 * XREFs of ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802C4CF0
 * Callers:
 *     SHSetUserPicturePath @ 0x1802C5930 (SHSetUserPicturePath.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x1804EDCA4 (SHCreateUserPictureFromPictureBytes.c)
 *     SHSetPictureIntoDataFileForUser @ 0x1804EE4C4 (SHSetPictureIntoDataFileForUser.c)
 *     SHSetUserPictureBytes @ 0x1804EE5B8 (SHSetUserPictureBytes.c)
 */

__int64 __fastcall NetSetUserPicture(unsigned __int16 *a1, LPCWSTR pszPath, const unsigned __int16 *a3)
{
  HANDLE FileW; // rax
  void *v7; // rsi
  DWORD FileSize; // eax
  DWORD v9; // r14d
  LPWSTR ExtensionW; // rax
  void *v11; // rcx
  LPWSTR v12; // rdi
  int v13; // ebx
  DWORD v14; // r8d
  void *v15; // r14
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-28h] BYREF
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-20h] BYREF
  DWORD FileSizeHigh; // [rsp+54h] [rbp-1Ch] BYREF
  __int16 dwItem1; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+5Ah] [rbp-16h]
  __int16 v24; // [rsp+62h] [rbp-Eh]

  if ( !pszPath )
    return (unsigned int)SHSetUserPictureBytes(a1, 0LL, 0LL);
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)ResultFromKnownLastError();
  FileSizeHigh = 0;
  FileSize = GetFileSize(FileW, &FileSizeHigh);
  v9 = FileSize;
  if ( FileSizeHigh || !FileSize )
  {
    v13 = -2147023890;
  }
  else
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v12 = ExtensionW;
    if ( ExtensionW && ExtensionW[1] )
    {
      NumberOfBytesRead = 0;
      v13 = CTLocalAllocPolicy::Alloc(v11, 64, v9, &lpBuffer);
      if ( v13 >= 0 )
      {
        v14 = v9;
        v15 = lpBuffer;
        if ( ReadFile(v7, lpBuffer, v14, &NumberOfBytesRead, 0LL) )
        {
          v13 = SHSetUserPictureBytes(a1, v12 + 1, (__int64)a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(v18) = 0;
            v13 = SHCreateUserPictureFromPictureBytes(v12 + 1, (__int64)&lpBuffer, (__int64)&v18);
            if ( v13 >= 0 )
            {
              v13 = SHSetPictureIntoDataFileForUser(a1, lpBuffer, (unsigned int)v18);
              if ( v13 >= 0 )
              {
                v23 = 11LL;
                dwItem1 = 10;
                v24 = 0;
                SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
              }
              LocalFree(lpBuffer);
            }
          }
        }
        LocalFree(v15);
      }
    }
    else
    {
      v13 = -2147467259;
    }
  }
  CloseHandle(v7);
  return (unsigned int)v13;
}
