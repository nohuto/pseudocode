/*
 * XREFs of ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E8414 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

HRESULT __fastcall CAppListTileFactory::CreateElementForItem(
        CAppListTileFactory *this,
        IShellItem *psi,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  *ppe = 0LL;
  return CAppListTileFactory::_CreateElementForItem(this, psi, 0LL, tileStyle, ppe);
}
