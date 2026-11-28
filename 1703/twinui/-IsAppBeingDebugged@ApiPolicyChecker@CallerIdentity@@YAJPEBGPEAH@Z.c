/*
 * XREFs of ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C70F8
 * Callers:
 *     ?EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z @ 0x18026C3D4 (-EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x18040EF40 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     _lambda_02d3140264a3c41b7f704b54728bb977_::operator() @ 0x1804C6DEC (_lambda_02d3140264a3c41b7f704b54728bb977_--operator().c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804C6F20 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C723C (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804C7510 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1801269D8 (IsWPDeveloperAppAllowedPresent.c)
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x1804B958C (-GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(const wchar_t *pszAppId, int *pfBeingDebugged)
{
  int PackageActivationSettings; // ebx
  LONG PackagesByPackageFamily; // eax
  int v6; // eax
  unsigned int cPackages; // [rsp+30h] [rbp-D0h] BYREF
  int fHasValidDevLicense; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int cchBuffer; // [rsp+38h] [rbp-C8h] BYREF
  PACKAGEACTIVATIONSETTINGS pas; // [rsp+3Ch] [rbp-C4h] BYREF
  wchar_t *pszPackageFullName; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  *pfBeingDebugged = 0;
  memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  spszPackageFamilyName._cchStringData = -1LL;
  spszPackageFamilyName._cchStringDataCapacity = -1LL;
  PackageActivationSettings = ParseAppUserModelId(pszAppId, &spszPackageFamilyName._pszStringData, 0LL);
  if ( PackageActivationSettings >= 0 )
  {
    cPackages = 1;
    cchBuffer = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                spszPackageFamilyName._pszStringData,
                                &cPackages,
                                &pszPackageFullName,
                                &cchBuffer,
                                buffer);
    PackageActivationSettings = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
      PackageActivationSettings = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    if ( PackageActivationSettings >= 0 && cPackages == 1 )
    {
      if ( IsWPDeveloperAppAllowedPresent() )
        v6 = WPDeveloperAppAllowed(pszPackageFullName, &fHasValidDevLicense);
      else
        v6 = IsDeveloperModeEnabled(&fHasValidDevLicense);
      PackageActivationSettings = v6;
      if ( v6 >= 0 )
      {
        if ( fHasValidDevLicense )
        {
          PackageActivationSettings = GetPackageActivationSettings(pszPackageFullName, &pas);
          if ( PackageActivationSettings >= 0 && (pas & 2) != 0 )
            *pfBeingDebugged = 1;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  return (unsigned int)PackageActivationSettings;
}
