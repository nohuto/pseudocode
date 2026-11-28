/*
 * XREFs of ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x18008A6A8
 * Callers:
 *     ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180088D20 (-GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008BD70 (-get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008A72C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize(HSTRING *this)
{
  Windows::Internal::String *v1; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v1 = (Windows::Internal::String *)(this + 27);
  if ( !WindowsGetStringRawBuffer(this[27], 0LL) )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
    if ( GetVersionExW(&VersionInformation) )
      Windows::Internal::String::_InitializeHelper(v1, (const unsigned __int16 *)VersionInformation.szCSDVersion);
  }
}
