/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AEAAPEAVElement@DirectUI@@XZ @ 0x1803E0258
 * Callers:
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803DF330 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CheckboxElement::_GetSimulatedFocusElement(CheckboxElement *this)
{
  __int64 v2; // rcx
  unsigned __int16 v3; // ax

  if ( !*((_QWORD *)this + 30) )
  {
    v2 = *((_QWORD *)this + 31);
    if ( v2 )
    {
      v3 = StrToID(v2);
      *((_QWORD *)this + 30) = DirectUI::Element::FindDescendent(this, v3);
    }
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 30);
}
