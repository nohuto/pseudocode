/*
 * XREFs of ?Initialize@PENDING_APP_LAUNCH@@QEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18019484C
 * Callers:
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801948B0 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall PENDING_APP_LAUNCH::Initialize(
        PENDING_APP_LAUNCH *this,
        IImmersiveApplication *pSourceApp,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IImmersiveApplication *pTargetApp,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  this->target.viewSizePreference = targetPref;
  this->source.viewSizePreference = sourcePref;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->source.spApp, pSourceApp);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->target.spApp, pTargetApp);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->target.spszAppId);
  this->target.spszAppId._cchStringData = -1LL;
  this->target.spszAppId._cchStringDataCapacity = -1LL;
  return ((__int64 (__fastcall *)(IImmersiveApplication *, PENDING_APP_INFO *))pTargetApp->GetApplicationId)(
           pTargetApp,
           &this->target);
}
