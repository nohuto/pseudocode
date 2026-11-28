/*
 * XREFs of ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180395308
 * Callers:
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180393BD8 (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180394EC8 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18039673C (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x18039B2E0 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsStoreTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"StoreTile");
  v3 = 0;
  if ( a1 && v2 )
    return DirectUI::Element::GetID(a1) == v2;
  return v3;
}
