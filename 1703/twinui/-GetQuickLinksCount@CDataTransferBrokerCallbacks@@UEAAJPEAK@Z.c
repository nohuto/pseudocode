/*
 * XREFs of ?GetQuickLinksCount@CDataTransferBrokerCallbacks@@UEAAJPEAK@Z @ 0x1800CE330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetQuickLinksCount(
        CDataTransferBrokerCallbacks *this,
        unsigned int *pQuickLinkCount)
{
  *pQuickLinkCount = (unsigned int)this->_spAgilePopupWindowShareUI.m_ptr;
  return 0LL;
}
