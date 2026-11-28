/*
 * XREFs of ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x180338450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 41);
}
