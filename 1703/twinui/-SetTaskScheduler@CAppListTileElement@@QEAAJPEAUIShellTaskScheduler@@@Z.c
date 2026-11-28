/*
 * XREFs of ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802E9C3C
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E8414 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802E8854 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804C51C8 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

HRESULT __fastcall CAppListTileElement::SetTaskScheduler(CAppListTileElement *this, IShellTaskScheduler *psts)
{
  unsigned __int16 v4; // ax
  CShellItemThumbnailElement *Descendent; // rax
  HRESULT result; // eax
  CShellItemThumbnailElement *pIcon; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"Icon");
  Descendent = (CShellItemThumbnailElement *)DirectUI::Element::FindDescendent(this, v4);
  result = ElementCast<CShellItemThumbnailElement>(Descendent, &pIcon);
  if ( result >= 0 )
    return CShellItemThumbnailElement::SetTaskScheduler(pIcon, psts);
  return result;
}
