/*
 * XREFs of ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x1800788FC
 * Callers:
 *     ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180075EA0 (-GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007A1F0 (-get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize(HSTRING *this)
{
  HSTRING *v1; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v1 = this + 25;
  if ( !WindowsGetStringRawBuffer(this[25], 0LL) )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
    if ( GetVersionExW(&VersionInformation) )
      Windows::Internal::String::_InitializeHelper(v1, VersionInformation.szCSDVersion);
  }
}
