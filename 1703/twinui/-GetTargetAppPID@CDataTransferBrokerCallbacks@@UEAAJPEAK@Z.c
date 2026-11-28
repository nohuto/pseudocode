/*
 * XREFs of ?GetTargetAppPID@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x1800CE340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetTargetAppPID(
        CDataTransferBrokerCallbacks *this,
        unsigned int *pTargetPID)
{
  *pTargetPID = HIDWORD(this->_lock.DebugInfo);
  return 0LL;
}
