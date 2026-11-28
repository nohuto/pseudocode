/*
 * XREFs of ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18040AEA0
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180411218 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803EE1D8 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x180406440 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x18040BAF4 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall QuickLinkTile::CreateAndInitialize(
        DirectUI::Element *peParent,
        const QUICK_LINK_INFO_PRIV *pQuickLinkInfo,
        SHARABLE_ITEM_DESCRIPTOR *pItemDescriptor,
        IShellTaskScheduler *pScheduler,
        DirectUI::Element **ppElement)
{
  DirectUI::Element **v5; // r14
  AnimatedTouchButton *v10; // rax
  QuickLinkTile *v11; // rdi
  int Element; // ebx

  v5 = ppElement;
  *ppElement = 0LL;
  if ( pQuickLinkInfo->pszTitle && pQuickLinkInfo->pszIconReference )
  {
    v10 = (AnimatedTouchButton *)DirectUI::HAllocAndZero(0x1C0uLL);
    v11 = (QuickLinkTile *)v10;
    if ( v10 )
    {
      AnimatedTouchButton::AnimatedTouchButton(v10);
      v11->__vftable = (QuickLinkTile_vtbl *)QuickLinkTile::`vftable';
      Element = DirectUI::TouchButton::Initialize(v11, 0xBu, peParent, 0LL);
      if ( Element < 0
        || (Element = CDUIResourceManager::CreateElement(
                        &g_SharingAndDevicesDUILifetimeManager,
                        L"QuickLinkTile",
                        v11,
                        peParent,
                        0LL,
                        (DirectUI::Element **)&ppElement),
            Element < 0)
        || (Element = QuickLinkTile::_InitUI(v11, pQuickLinkInfo, pScheduler), Element < 0)
        || (Element = CreateSharingActivationInfo(
                        pQuickLinkInfo->pszTargetId,
                        SUS_SHARE,
                        pQuickLinkInfo->pszAppId,
                        pQuickLinkInfo->pszPackageId,
                        pQuickLinkInfo->pszAcId,
                        0,
                        pItemDescriptor,
                        &v11->_sharingActivationInfo),
            Element < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
