/*
 * XREFs of ?v_DestroyActiveWindow@CHyperlinkPropertyControl@@EEAAXXZ @ 0x18032C4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHyperlinkPropertyControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 42);
}
