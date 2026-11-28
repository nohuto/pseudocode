/*
 * XREFs of ?OnDetach@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1800CEED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::OnDetach(CMouseGestureProvider *this, DirectUI::Element *pe)
{
  *(_QWORD *)&this->_fEnabled = 0LL;
  return 0LL;
}
