/*
 * XREFs of ?get_Label@CBaseCommandHandler@@UEAAJPEAPEAG@Z @ 0x1804DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseCommandHandler::get_Label(LPCWSTR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this[2], a2);
}
