/*
 * XREFs of ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800DC460
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800DB810 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::Destroy(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->_spHost);
}
