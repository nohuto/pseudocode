/*
 * XREFs of ?GetRuntimeClassName@ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180211060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall OneCoreContracts::Details::ActivationFactoryContractRedirectorContext::GetRuntimeClassName(
        OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.Foundation.Contracts.ActivationFactoryContractRedirectorContext",
           0x50u,
           runtimeName);
}
