/*
 * XREFs of ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180022118
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180021F34 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1803C3BA8 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803C3F64 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
        CImmersiveAppFinderByAppId *this,
        IImmersiveApplication *pImmApp)
{
  this->_spszAppId._pszStringData = 0LL;
  this->_spszAppId._cchStringData = 0LL;
  this->_spszAppId._cchStringDataCapacity = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
  this->_spszAppId._cchStringData = -1LL;
  this->_spszAppId._cchStringDataCapacity = -1LL;
  pImmApp->GetApplicationId(pImmApp, (wchar_t **)this);
}
