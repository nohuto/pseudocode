/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180094250
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180094C10 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180093FA0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180094024 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180094294 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 46, punk);
  CIconListControl::CalculateSize((HWND *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}
