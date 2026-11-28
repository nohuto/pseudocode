/*
 * XREFs of ??0AnimatedTouchButton@@QEAA@XZ @ 0x180406440
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180407170 (-CreateInstance@-$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V-$StandardCreator@VQuickLinkT.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18040AD6C (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18040AEA0 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x18040AFEC (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 * Callees:
 *     <none>
 */

void __fastcall AnimatedTouchButton::AnimatedTouchButton(AnimatedTouchButton *this)
{
  DirectUI::TouchButton::TouchButton(this);
  this->_dwAniUpCookie = 0;
  this->__vftable = (AnimatedTouchButton_vtbl *)AnimatedTouchButton::`vftable';
}
