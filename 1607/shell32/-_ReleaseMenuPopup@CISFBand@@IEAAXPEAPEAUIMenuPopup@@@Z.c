/*
 * XREFs of ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x18050E5F4
 * Callers:
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x18050D3F0 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x18050E61C (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_ReleaseMenuPopup(CISFBand *this, struct IMenuPopup **a2)
{
  IUnknown_SetSite((IUnknown *)*a2, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)a2);
}
