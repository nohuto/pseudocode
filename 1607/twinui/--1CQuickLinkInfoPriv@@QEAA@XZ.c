/*
 * XREFs of ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1804D7AB0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D7C80 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1804D9498 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1804D95A0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1804D9FC8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804D66F8 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

void __fastcall CQuickLinkInfoPriv::~CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  FreeQuickLinkPrivInfo((CQuickLinkInfoPriv *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)this);
}
