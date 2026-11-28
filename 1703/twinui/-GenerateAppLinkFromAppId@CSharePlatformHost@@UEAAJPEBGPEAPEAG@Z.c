/*
 * XREFs of ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803EBAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803EC4D0 (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        wchar_t **ppszAppId)
{
  signed int PackageFamilyNameFromAppId; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v7; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveAppListingUri_Start);
  *ppszAppId = 0LL;
  memset(&v7, 0, sizeof(v7));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  v7._cchStringData = -1LL;
  v7._cchStringDataCapacity = -1LL;
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(pszAppId, &v7._pszStringData);
  if ( PackageFamilyNameFromAppId >= 0 )
    PackageFamilyNameFromAppId = GetApplicationURL(v7._pszStringData, ppszAppId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &SharingManager_RetrieveAppListingUri_Stop,
      PackageFamilyNameFromAppId);
  return (unsigned int)PackageFamilyNameFromAppId;
}
