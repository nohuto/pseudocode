/*
 * XREFs of ?SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z @ 0x1800EA220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::SetAnimationCoordinator(
        CMultitaskingViewElementBase *this,
        IAnimationCoordinator *pAnimationCoordinator)
{
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=(&this->_spAnimationCoordinator, pAnimationCoordinator);
}
