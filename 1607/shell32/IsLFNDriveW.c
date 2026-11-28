/*
 * XREFs of IsLFNDriveW @ 0x180080980
 * Callers:
 *     PathCleanupSpec @ 0x18008083C (PathCleanupSpec.c)
 *     PathMakeUniqueNameEx @ 0x18013C680 (PathMakeUniqueNameEx.c)
 *     PathQualifyDef @ 0x18013C948 (PathQualifyDef.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180153D6C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     IsLFNDriveA @ 0x1802B4920 (IsLFNDriveA.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B6B88 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_SupportLFNGroups@@YAHXZ @ 0x1804B7464 (-_SupportLFNGroups@@YAHXZ.c)
 * Callees:
 *     ?IsLFN@CMountPoint@@QEAAHXZ @ 0x1800AD204 (-IsLFN@CMountPoint@@QEAAHXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL __stdcall IsLFNDriveW(LPCWSTR pszPath)
{
  int IsLFN; // ebx
  CMountPoint *v3; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR ppszServer; // [rsp+48h] [rbp-B8h] BYREF
  DWORD MaximumComponentLength[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPatha[264]; // [rsp+60h] [rbp-A0h] BYREF

  IsLFN = 0;
  MaximumComponentLength[0] = 13;
  if ( pszPath && *pszPath )
  {
    if ( (int)StringCchCopyW(pszPatha, 0x104uLL, pszPath) >= 0 )
    {
      PathStripToRootW(pszPatha);
      goto LABEL_5;
    }
    return 0;
  }
  pszPatha[0] = 0;
  if ( GetWindowsDirectoryW(pszPatha, 0x104u) - 1 > 0x102 )
    return 0;
LABEL_5:
  if ( !PathIsUNCEx(pszPatha, &ppszServer) )
  {
    if ( GetDriveTypeW(pszPatha) != 2 )
    {
      if ( (int)CMountPoint::GetMountPoint(pszPatha, 1LL, &v3) >= 0 )
      {
        IsLFN = CMountPoint::IsLFN(v3);
        CMountPoint::Release(v3);
      }
      return IsLFN;
    }
LABEL_12:
    GetVolumeInformationW(pszPatha, 0LL, 0, 0LL, MaximumComponentLength, 0LL, 0LL, 0);
    LOBYTE(IsLFN) = MaximumComponentLength[0] > 0xC;
    return IsLFN;
  }
  if ( StrChrW(ppszServer, 0x5Cu) )
  {
    if ( PathCchAddBackslash(pszPatha, 0x104uLL) >= 0 )
      goto LABEL_12;
    return 0;
  }
  return 1;
}
