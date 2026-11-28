/*
 * XREFs of ?get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180471810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppResizeAcc::get_DropEffects(AppResizeAcc *this, tagSAFEARRAY **retVal)
{
  const wchar_t *cchStringDataCapacity; // rax

  cchStringDataCapacity = pszStatus;
  if ( this->m_automationId._cchStringDataCapacity )
    cchStringDataCapacity = (const wchar_t *)this->m_automationId._cchStringDataCapacity;
  return AccessibilityHelpers::GetBSTRSafeArray(cchStringDataCapacity, retVal);
}
