/*
 * XREFs of ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1801B662C
 * Callers:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x18008D01C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B6204 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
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
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->spApp, &other->spApp);
    this->viewSizePreference = other->viewSizePreference;
  }
  return (unsigned int)v2;
}
