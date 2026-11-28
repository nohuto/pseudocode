/*
 * XREFs of ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z @ 0x18047F300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultiComplete::OnRequestReposition(CMultiComplete *this, const struct tagRECT *a2)
{
  return CMultiComplete::_RepositionPopup((CMultiComplete *)((char *)this - 8), a2);
}
