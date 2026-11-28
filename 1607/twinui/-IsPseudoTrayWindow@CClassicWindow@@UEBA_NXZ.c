/*
 * XREFs of ?IsPseudoTrayWindow@CClassicWindow@@UEBA_NXZ @ 0x180297940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindow::IsPseudoTrayWindow(CClassicWindow *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 72) & 2) >> 1;
}
