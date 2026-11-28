/*
 * XREFs of ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800E8430
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800E0730 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800E8430 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewElementBase::GetElementState(CMultitaskingViewElementBase *this)
{
  ElementStateFlags (__fastcall *GetElementState)(IMultitaskingViewElement *); // rax

  do
  {
    this = (CMultitaskingViewElementBase *)this->_spParentElement.ptr_;
    if ( !this )
      return 0LL;
    GetElementState = this->GetElementState;
  }
  while ( (char *)GetElementState == (char *)CMultitaskingViewElementBase::GetElementState );
  if ( (char *)GetElementState == (char *)CMultitaskingViewFrameElement::GetElementState )
    return CMultitaskingViewFrameElement::GetElementState((CMultitaskingViewFrameElement *)this);
  else
    return ((__int64 (*)(void))GetElementState)();
}
