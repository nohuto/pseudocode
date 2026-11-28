/*
 * XREFs of ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x180055630
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800554A8 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?ReadRegistryString@PublisherManifestConfig@@AEAAKPEAUHKEY__@@PEBGAEAPEAG@Z @ 0x18005577C (-ReadRegistryString@PublisherManifestConfig@@AEAAKPEAUHKEY__@@PEBGAEAPEAG@Z.c)
 *     ?GuidToStr@PublisherManifestConfig@@AEAAPEAGAEBU_GUID@@PEAG@Z @ 0x1800558B0 (-GuidToStr@PublisherManifestConfig@@AEAAPEAGAEBU_GUID@@PEAG@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x180055940 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall PublisherManifestConfig::ReadConfig(unsigned __int16 **this, const struct _GUID *a2)
{
  unsigned __int32 RegistryString; // ebx
  PublisherManifestConfig *v4; // rcx
  PublisherManifestConfig *v5; // rcx
  PublisherManifestConfig *v6; // rcx
  PublisherManifestConfig *v7; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-21h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-19h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  PublisherManifestConfig::GuidToStr((PublisherManifestConfig *)this, a2, (unsigned __int16 *)SubKey);
  RegistryString = RegOpenKeyExW(
                     HKEY_LOCAL_MACHINE,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WINEVT\\Publishers",
                     0,
                     0x20119u,
                     &hKey);
  if ( RegistryString
    || (RegistryString = RegOpenKeyExW(hKey, SubKey, 0, 0x20119u, &phkResult)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(
                           v4,
                           phkResult,
                           (const unsigned __int16 *)&pwsz,
                           this + 1)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v5, phkResult, L"ResourceFileName", this + 2)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v6, phkResult, L"MessageFileName", this + 4)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v7, phkResult, L"ParameterFileName", this + 3)) != 0 )
  {
    PublisherManifestConfig::Free((PublisherManifestConfig *)this);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return RegistryString;
}
