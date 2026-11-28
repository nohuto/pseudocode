/*
 * XREFs of ?GetDisplayText@CDrawProgressBar@@UEAAJPEAPEAG@Z @ 0x18028F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDrawProgressBar::GetDisplayText(CDrawProgressBar *this, unsigned __int16 **a2)
{
  return PSFormatForDisplayAlloc(
           (const PROPERTYKEY *const)((char *)this + 12),
           (const PROPVARIANT *const)this + 3,
           *((PROPDESC_FORMAT_FLAGS *)this + 8),
           a2);
}
