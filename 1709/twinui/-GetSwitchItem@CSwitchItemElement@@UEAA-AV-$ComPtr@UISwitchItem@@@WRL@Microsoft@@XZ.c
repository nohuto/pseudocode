/*
 * XREFs of ?GetSwitchItem@CSwitchItemElement@@UEAA?AV?$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ @ 0x1802F33D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ISwitchItem> *__fastcall CSwitchItemElement::GetSwitchItem(
        CSwitchItemElement *this,
        Microsoft::WRL::ComPtr<ISwitchItem> *result)
{
  ISwitchItem *v2; // rcx

  v2 = *(ISwitchItem **)&this->_metrics.textMargins.cyTopHeight;
  result->ptr_ = v2;
  if ( v2 )
    v2->AddRef(v2);
  return result;
}
