/*
 * XREFs of ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x180558B60
 * Callers:
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180554DB0 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x180556E90 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_DPAIndexToTBIndex(HWND *this, int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( CMenuSFToolbar::_IsBelowNSSeparator(this, a2) )
    ++v2;
  return v2;
}
