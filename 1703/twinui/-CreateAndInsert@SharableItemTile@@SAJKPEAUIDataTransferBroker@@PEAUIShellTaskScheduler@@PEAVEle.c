/*
 * XREFs of ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x18040AFEC
 * Callers:
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x180413154 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x1803EE52C (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x180406440 (--0AnimatedTouchButton@@QEAA@XZ.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18040BC54 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall SharableItemTile::CreateAndInsert(
        unsigned int index,
        IDataTransferBroker *pSharingPlatform,
        IShellTaskScheduler *pScheduler,
        DirectUI::Element *peParent)
{
  AnimatedTouchButton *v8; // rax
  SharableItemTile *v9; // rdi
  int inited; // ebx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  tagSIZE sizeAppIcon; // [rsp+30h] [rbp-58h] BYREF
  DirectUI::Element *peDummy; // [rsp+38h] [rbp-50h] BYREF
  SHARABLE_ITEM_DISPLAY_INFO itemDisplayInfo; // [rsp+40h] [rbp-48h] BYREF

  v8 = (AnimatedTouchButton *)DirectUI::HAllocAndZero(0x188uLL);
  v9 = (SharableItemTile *)v8;
  if ( v8 )
  {
    AnimatedTouchButton::AnimatedTouchButton(v8);
    v9->__vftable = (SharableItemTile_vtbl *)SharableItemTile::`vftable';
    inited = DirectUI::TouchButton::Initialize(v9, 0xBu, peParent, 0LL);
    if ( inited < 0 )
      goto LABEL_10;
    inited = CDUIResourceManager::CreateElement(
               &g_SharingAndDevicesDUILifetimeManager,
               L"SharableItemTile",
               v9,
               peParent,
               0LL,
               &peDummy);
    if ( inited < 0 )
      goto LABEL_10;
    v11 = StrToID(L"eAppIcon");
    Descendent = DirectUI::Element::FindDescendent(v9, v11);
    sizeAppIcon.cx = DirectUI::Element::GetWidth(Descendent);
    sizeAppIcon.cy = DirectUI::Element::GetHeight(Descendent);
    inited = pSharingPlatform->GetSharableItemDisplayInfo(pSharingPlatform, index, &sizeAppIcon, &itemDisplayInfo);
    if ( inited < 0 )
      goto LABEL_10;
    inited = SharableItemTile::_InitUI(v9, &itemDisplayInfo, pScheduler);
    if ( inited >= 0 )
      inited = DirectUI::Element::Add(peParent, v9);
    if ( itemDisplayInfo.siis == AppIcon )
      CoTaskMemFree(itemDisplayInfo.pszAppId);
    FreeSharableItemDescriptor(&itemDisplayInfo.itemDescriptor);
    if ( inited < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v9, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
