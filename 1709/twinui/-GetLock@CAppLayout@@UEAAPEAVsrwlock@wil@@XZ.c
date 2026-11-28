/*
 * XREFs of ?GetLock@CAppLayout@@UEAAPEAVsrwlock@wil@@XZ @ 0x1800B9010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::srwlock *__fastcall CAppLayout::GetLock(CAppLayout *this)
{
  return (wil::srwlock *)&this->gap18;
}
