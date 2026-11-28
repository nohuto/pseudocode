/*
 * XREFs of ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800BFF50
 * Callers:
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800BFF50 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800C5240 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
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
