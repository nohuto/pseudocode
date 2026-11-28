/*
 * XREFs of ?GetLock@CAppLayout@@UEAAPEAVsrwlock@wil@@XZ @ 0x1800CE690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::srwlock *__fastcall CAppLayout::GetLock(CAppLayoutItem *this)
{
  return &this->_itemLock;
}
