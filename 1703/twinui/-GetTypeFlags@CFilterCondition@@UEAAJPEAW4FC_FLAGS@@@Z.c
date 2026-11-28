/*
 * XREFs of ?GetTypeFlags@CFilterCondition@@UEAAJPEAW4FC_FLAGS@@@Z @ 0x1800CE100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetTypeFlags(
        OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *this,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId *value)
{
  value->Value = (unsigned int)this->m_windowId;
  return 0LL;
}
