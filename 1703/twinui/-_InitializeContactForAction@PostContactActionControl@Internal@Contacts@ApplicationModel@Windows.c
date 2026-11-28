/*
 * XREFs of ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1802440A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        IDCompositionDevice *pContact)
{
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_spContactForAction,
    pContact);
  return 0LL;
}
