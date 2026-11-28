/*
 * XREFs of ?v_DestroyActiveWindow@CHyperlinkPropertyControl@@EEAAXXZ @ 0x180338430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHyperlinkPropertyControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 42);
}
