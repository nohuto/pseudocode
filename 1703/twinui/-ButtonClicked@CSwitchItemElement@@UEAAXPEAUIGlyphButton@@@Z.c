/*
 * XREFs of ?ButtonClicked@CSwitchItemElement@@UEAAXPEAUIGlyphButton@@@Z @ 0x180327B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::ButtonClicked(CSwitchItemElement *this, IGlyphButton *__formal)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&this->_metrics.itemBorder.cyTopHeight;
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(
      v3,
      *(_QWORD *)&this->_metrics.itemBorder.cxLeftWidth);
}
