/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180031100
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180032000 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180030F00 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180030F94 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 47, punk);
  CIconListControl::CalculateSize((HWND *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}
