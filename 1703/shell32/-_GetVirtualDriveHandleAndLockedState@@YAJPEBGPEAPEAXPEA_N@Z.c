/*
 * XREFs of ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x180329EE8
 * Callers:
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x180329DE0 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180231E88 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall _GetVirtualDriveHandleAndLockedState(const unsigned __int16 *a1, void **a2, bool *a3)
{
  __int64 v5; // rdi
  HANDLE FileW; // rax
  int v8; // ebx
  HANDLE v9; // rax
  HANDLE hObject; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-50h] BYREF

  *a3 = 0;
  v5 = -1LL;
  *a2 = (void *)-1LL;
  hObject = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  v8 = ResultFromWin32Handle(FileW, &hObject);
  if ( v8 == -2144272384 )
  {
    *a3 = 1;
    v8 = 0;
  }
  if ( v8 >= 0 )
  {
    memset(lpFileName, 0, sizeof(lpFileName));
    do
      ++v5;
    while ( a1[v5] );
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)lpFileName,
           (__int64)a1,
           v5 - 1);
    if ( v8 >= 0 )
    {
      v9 = CreateFileW(lpFileName[0], 0, 3u, 0LL, 3u, 0, 0LL);
      v8 = ResultFromWin32Handle(v9, a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v8;
}
