/*
 * XREFs of ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x1800D4B60
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x1800D4BB0 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::Destroy(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->_spHost);
}
