/*
 * XREFs of ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BBA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC1B4 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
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
