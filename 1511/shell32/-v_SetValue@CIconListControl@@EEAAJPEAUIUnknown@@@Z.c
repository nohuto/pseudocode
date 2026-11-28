/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18003E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18003DF28 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18003DFB4 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003E4B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 46, punk);
  CIconListControl::CalculateSize((HWND *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0LL;
}
