/*
 * XREFs of ?GetQuickLinksCount@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x1801EA360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetQuickLinksCount(
        CDataTransferBrokerCallbacks *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 58);
  return 0LL;
}
