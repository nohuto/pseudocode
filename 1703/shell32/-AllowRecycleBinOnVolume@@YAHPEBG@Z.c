/*
 * XREFs of ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800510A4
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800511D0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18005526C (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall AllowRecycleBinOnVolume(char *a1)
{
  unsigned int v1; // edi
  WCHAR *v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  signed __int64 v5; // rcx
  WCHAR v6; // ax
  int v8; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  v2 = pszPath;
  v3 = 260LL;
  v4 = 0;
  v5 = a1 - (char *)pszPath;
  do
  {
    if ( v3 == -2147483386 )
      break;
    v6 = *(WCHAR *)((char *)v2 + v5);
    if ( !v6 )
      break;
    *v2++ = v6;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
  {
    --v2;
    v4 = -2147024774;
  }
  *v2 = 0;
  if ( v4 >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
  {
    if ( GetDriveTypeW(pszPath) == 3 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW")
        && (FileSystemFlags[0] & 0x80000) == 0 )
      {
        return 1;
      }
    }
    else
    {
      v8 = 1 << PathGetDriveNumberW(pszPath);
      if ( (SHRestricted(REST_ALLOWBITBUCKDRIVES) & v8) != 0 )
        return 1;
    }
  }
  return v1;
}
