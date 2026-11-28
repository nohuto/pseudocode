/*
 * XREFs of ?put_WindowId@ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UEAAJUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z @ 0x1800CE120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OneCoreContracts::Details::ActivationFactoryContractRedirectorContext::put_WindowId(
        OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *this,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId value)
{
  this->m_windowId = value;
  return 0LL;
}
