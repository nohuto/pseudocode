/*
 * XREFs of ?get_DropEffect@AppResizeAcc@@UEAAJPEAPEAG@Z @ 0x1802D6650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppResizeAcc::get_DropEffect(AppResizeAcc *this, wchar_t **retVal)
{
  const OLECHAR *cchStringDataCapacity; // rax
  wchar_t *v4; // rax

  cchStringDataCapacity = pszStatus;
  if ( this->m_automationId._cchStringDataCapacity )
    cchStringDataCapacity = (const OLECHAR *)this->m_automationId._cchStringDataCapacity;
  v4 = SysAllocString(cchStringDataCapacity);
  *retVal = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
