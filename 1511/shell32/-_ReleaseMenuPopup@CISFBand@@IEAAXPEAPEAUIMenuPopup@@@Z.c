/*
 * XREFs of ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x180542E0C
 * Callers:
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180541B50 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180542E34 (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CISFBand::_ReleaseMenuPopup(CISFBand *this, struct IMenuPopup **a2)
{
  IUnknown_SetSite((IUnknown *)*a2, 0LL);
  SafeRelease<IShellFolder3>((__int64 *)a2);
}
