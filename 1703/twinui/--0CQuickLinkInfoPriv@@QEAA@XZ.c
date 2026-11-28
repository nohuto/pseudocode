/*
 * XREFs of ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED6A0
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1803EF9F0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EFBD0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803F1384 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1803F1450 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CQuickLinkInfoPriv::CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  CPropertyStoreHelper::CPropertyStoreHelper(&this->_propStore, 0LL);
  this->_spThumbnailStreamRef.ptr_ = 0LL;
  memset_0(&this->_quickLinkInfo, 0, sizeof(this->_quickLinkInfo));
}
