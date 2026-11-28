/*
 * XREFs of ?GetTargetAppPID@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x1800B8750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetTargetAppPID(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ApplicationExecutionState *value)
{
  *value = this->_previousExecutionState;
  return 0LL;
}
