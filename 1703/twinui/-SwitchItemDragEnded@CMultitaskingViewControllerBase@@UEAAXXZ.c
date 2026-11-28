/*
 * XREFs of ?SwitchItemDragEnded@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x180329860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::SwitchItemDragEnded(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_spAppCrusher);
}
