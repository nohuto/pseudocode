/*
 * XREFs of ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027B7B8
 * Callers:
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180279964 (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027B2C4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18027CD44 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x180282240 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsStoreTile(DirectUI::Element *element)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"StoreTile");
  v3 = 0;
  if ( element && v2 )
    return DirectUI::Element::GetID(element) == v2;
  return v3;
}
