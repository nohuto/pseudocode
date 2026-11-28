/*
 * XREFs of ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x180208D9C
 * Callers:
 *     ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206AB0 (-GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206BF0 (-GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800AAA98 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

char __fastcall SystemSettings::DataModel::HasDiskSpaceForAddUser(SystemSettings::DataModel *this)
{
  char v1; // bl
  unsigned int v2; // edi
  BOOL ProfilesDirectoryW; // eax
  BOOL DiskFreeSpace; // eax
  unsigned int v6; // [rsp+20h] [rbp-238h] BYREF
  DWORD cchSize; // [rsp+24h] [rbp-234h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+28h] [rbp-230h] BYREF
  WCHAR ProfileDir[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 1;
  v2 = 1024;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
         (const WCHAR *)L"AddUserRequiredDiskSpaceMb",
         &v6) >= 0
    && v6 )
  {
    v2 = v6;
  }
  memset_0(ProfileDir, 0, 0x208uLL);
  cchSize = 260;
  ProfilesDirectoryW = GetProfilesDirectoryW(ProfileDir, &cchSize);
  if ( ResultFromWin32Bool(ProfilesDirectoryW) >= 0 )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(ProfileDir, 0LL, 0LL, &TotalNumberOfFreeBytes);
    if ( ResultFromWin32Bool(DiskFreeSpace) >= 0 )
      return TotalNumberOfFreeBytes.QuadPart >= (unsigned __int64)v2 << 20;
  }
  return v1;
}
