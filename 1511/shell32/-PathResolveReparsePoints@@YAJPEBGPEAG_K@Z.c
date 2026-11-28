/*
 * XREFs of ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x1802C1B48
 * Callers:
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180023D00 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall PathResolveReparsePoints(WCHAR *a1, char *a2)
{
  int Error; // ebx
  void *v5; // rcx
  HANDLE FileW; // r15
  unsigned __int16 *v7; // rdi
  unsigned int v8; // esi
  unsigned __int64 v9; // rbx
  unsigned int v10; // esi
  WCHAR *v11; // rbx
  int v12; // eax
  LPVOID lpOutBuffer; // [rsp+40h] [rbp-4D8h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-4D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+50h] [rbp-4C8h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-458h] BYREF
  WCHAR pszMore[264]; // [rsp+2D0h] [rbp-248h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) < 0
    || PathCchAddBackslash(pszPath, 0x104uLL) < 0
    || !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x32u) )
  {
    FileW = CreateFileW(a1, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    Error = CTLocalAllocPolicy::Alloc(v5, 64, 0x4000uLL, &lpOutBuffer);
    if ( Error < 0 )
    {
LABEL_27:
      CloseHandle(FileW);
      return (unsigned int)Error;
    }
    BytesReturned = 0;
    v7 = (unsigned __int16 *)lpOutBuffer;
    if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_26;
    }
    if ( *(_DWORD *)v7 == -1610612733 )
    {
      v8 = v7[5];
      v9 = ((unsigned __int64)v7[4] >> 1) + 8;
    }
    else
    {
      if ( *(_DWORD *)v7 != -1610612724 )
        goto LABEL_25;
      v8 = v7[7];
      v9 = ((unsigned __int64)v7[6] >> 1) + 10;
    }
    v10 = v8 >> 1;
    v11 = &v7[v9];
    if ( v11 )
    {
      if ( !StrCmpNCW(v11, L"\\??\\", 4) )
        v11 += 4;
      if ( PathIsRelativeW(v11) )
      {
        Error = StringCchCopyNW((char *)pszMore, 260LL, (char *)v11, v10);
        if ( Error < 0 )
          goto LABEL_26;
        Error = StringCchCopyW(a2, 260LL, (char *)a1);
        if ( Error < 0 )
          goto LABEL_26;
        Error = PathCchRemoveFileSpec((PWSTR)a2, 0x104uLL);
        if ( Error < 0 )
          goto LABEL_26;
        v12 = PathCchAppend((PWSTR)a2, 0x104uLL, pszMore);
      }
      else
      {
        v12 = StringCchCopyNW(a2, 260LL, (char *)v11, v10);
      }
      Error = v12;
LABEL_26:
      LocalFree(v7);
      goto LABEL_27;
    }
LABEL_25:
    Error = -2147467259;
    goto LABEL_26;
  }
  Error = StringCchCopyW(a2, 260LL, (char *)a1);
  if ( Error >= 0 )
    return 1;
  return (unsigned int)Error;
}
