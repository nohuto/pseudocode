/*
 * XREFs of ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x180467380
 * Callers:
 *     ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x180463C10 (-OnGroupChanged@CDUIHost@@UEAAXH_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CTransportControlsElement::GetShowingElementWidth(CTransportControlsElement *this)
{
  unsigned int cx; // ebx
  DirectUI::Element *pShowingElement; // rcx
  CValuePtr spExtentValue; // [rsp+30h] [rbp+8h] BYREF

  cx = 0;
  if ( this->_fBidi )
  {
    if ( this->_fVisible )
    {
      pShowingElement = this->_pShowingElement;
      spExtentValue._pv = 0LL;
      cx = DirectUI::Element::GetExtent(pShowingElement, &spExtentValue._pv)->cx;
      CValuePtr::Release(&spExtentValue);
    }
    else
    {
      return (unsigned int)this->_fWidthBefore;
    }
  }
  return cx;
}
