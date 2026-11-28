/*
 * XREFs of ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x180194800
 * Callers:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x180024C0C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 * Callees:
 *     ??4?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005B238 (--4-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F4C8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall PENDING_APP_INFO::CopyFrom(PENDING_APP_INFO *this, PENDING_APP_INFO *other)
{
  int v2; // edi

  v2 = 0;
  if ( !other->spszAppId._pszStringData
    || (v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
               &this->spszAppId,
               &other->spszAppId),
        v2 >= 0) )
  {
    Microsoft::WRL::ComPtr<IWpnPlatform>::operator=(
      (Microsoft::WRL::ComPtr<IWpnPlatform> *)&this->spApp,
      (const Microsoft::WRL::ComPtr<IWpnPlatform> *)&other->spApp);
    this->viewSizePreference = other->viewSizePreference;
  }
  return (unsigned int)v2;
}
