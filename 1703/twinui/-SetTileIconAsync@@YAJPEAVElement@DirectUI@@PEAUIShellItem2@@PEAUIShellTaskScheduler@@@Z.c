/*
 * XREFs of ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1803EC950
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18040B914 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x18040BAF4 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18040BC54 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804C4864 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x1804C5180 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804C51C8 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall SetTileIconAsync(DirectUI::Element *pe, IShellItem2 *psiIcon, IShellTaskScheduler *pScheduler)
{
  CShellItemThumbnailElement *DescendentElement; // rbp
  int v7; // edi
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int clrBackground; // [rsp+58h] [rbp+20h] BYREF

  DescendentElement = (CShellItemThumbnailElement *)_FindDescendentElement(pe, CShellItemThumbnailElement::Class);
  v7 = CShellItemThumbnailElement::SetTaskScheduler(DescendentElement, pScheduler);
  if ( v7 >= 0 )
  {
    v7 = CShellItemThumbnailElement::SetShellItem(DescendentElement, psiIcon);
    if ( v7 >= 0 && psiIcon->GetUInt32(psiIcon, &PKEY_Tile_Background, &clrBackground) >= 0 )
    {
      v8 = clrBackground | 0xFF000000;
      v9 = StrToID(L"eAppIconContainer");
      Descendent = DirectUI::Element::FindDescendent(pe, v9);
      DirectUI::Element::SetBackgroundColor(Descendent, v8);
    }
  }
  return (unsigned int)v7;
}
