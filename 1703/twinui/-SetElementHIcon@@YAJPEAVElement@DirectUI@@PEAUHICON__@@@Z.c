/*
 * XREFs of ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1803EC860
 * Callers:
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1803EC8F0 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x18040BC54 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall SetElementHIcon(DirectUI::Element *pe, HICON hicon)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rbx
  int v6; // ebx
  CValuePtr spv; // [rsp+40h] [rbp+18h] BYREF

  Graphic = DirectUI::Value::CreateGraphic(hicon, 0, 0, 0);
  spv._pv = 0LL;
  v5 = Graphic;
  CValuePtr::Release(&spv);
  spv._pv = v5;
  if ( v5 )
    v6 = DirectUI::Element::SetValue(pe, DirectUI::Element::ContentProp, 1, v5);
  else
    v6 = -2147467259;
  if ( v6 < 0 )
    DestroyIcon(hicon);
  CValuePtr::Release(&spv);
  return (unsigned int)v6;
}
