/*
 * XREFs of ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800CDB1C
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180023C14 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B0484 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AllowRecycleBinOnVolume(char *a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
  {
    if ( GetDriveTypeW(pszPath) == 3 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW") )
      {
        return (FileSystemFlags[0] & 0x80000) == 0;
      }
    }
    else
    {
      v3 = 1 << PathGetDriveNumberW(pszPath);
      return (v3 & SHRestricted(REST_ALLOWBITBUCKDRIVES)) != 0;
    }
  }
  return v1;
}
