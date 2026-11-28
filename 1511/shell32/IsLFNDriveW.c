/*
 * XREFs of IsLFNDriveW @ 0x1800CD9A0
 * Callers:
 *     PathCleanupSpec @ 0x1800CD85C (PathCleanupSpec.c)
 *     PathMakeUniqueNameEx @ 0x18014E4F0 (PathMakeUniqueNameEx.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014E7E4 (PathYetAnotherMakeUniqueNameEx.c)
 *     PathQualifyDef @ 0x1801502D8 (PathQualifyDef.c)
 *     IsLFNDriveA @ 0x180255DB0 (IsLFNDriveA.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180280AD8 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B00D0 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_SupportLFNGroups@@YAHXZ @ 0x1804B09CC (-_SupportLFNGroups@@YAHXZ.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804B34C0 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLFN@CMountPoint@@QEAAHXZ @ 0x1800AEDB0 (-IsLFN@CMountPoint@@QEAAHXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
    if ( (int)StringCchCopyW((char *)pszPatha, 260LL, (char *)pszPath) >= 0 )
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
      if ( (int)CMountPoint::GetMountPoint((__int64)pszPatha, 1u, &v3) >= 0 )
      {
        IsLFN = CMountPoint::IsLFN(v3);
        CMountPoint::Release(v3);
      }
      return IsLFN;
    }
LABEL_15:
    GetVolumeInformationW(pszPatha, 0LL, 0, 0LL, MaximumComponentLength, 0LL, 0LL, 0);
    LOBYTE(IsLFN) = MaximumComponentLength[0] > 0xC;
    return IsLFN;
  }
  if ( StrChrW(ppszServer, 0x5Cu) )
  {
    if ( PathCchAddBackslash(pszPatha, 0x104uLL) >= 0 )
      goto LABEL_15;
    return 0;
  }
  return 1;
}
