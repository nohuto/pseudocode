/*
 * XREFs of ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x1800C31E0
 * Callers:
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800C0C70 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::IsNavigable(CMultitaskingViewElementBase *this, NavigationType navType)
{
  char v2; // bl

  if ( !this->_isVisible )
    return 0;
  v2 = 1;
  if ( navType == Keyboard && !this->IsAccessible(this) )
    return 0;
  return v2;
}
