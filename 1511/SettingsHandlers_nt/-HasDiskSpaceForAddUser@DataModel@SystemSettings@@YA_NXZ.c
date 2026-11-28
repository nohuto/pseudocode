/*
 * XREFs of ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x1801DCE98
 * Callers:
 *     ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAC20 (-GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAD60 (-GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180040470 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

char __fastcall SystemSettings::DataModel::HasDiskSpaceForAddUser(SystemSettings::DataModel *this)
{
  char v1; // bl
  unsigned int v2; // edi
  BOOL ProfilesDirectoryW; // eax
  BOOL DiskFreeSpace; // eax
  DWORD cchSize; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-234h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+28h] [rbp-230h] BYREF
  WCHAR ProfileDir[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 1;
  v2 = 1024;
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              L"AddUserRequiredDiskSpaceMb",
              &v7) >= 0
    && v7 )
  {
    v2 = v7;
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
