/*
 * XREFs of ?SetEditFocus@@YAXPEAUHWND__@@@Z @ 0x1804021C0
 * Callers:
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180402FB4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SetEditFocus(HWND a1)
{
  SetFocus(a1);
  SendMessageW(a1, 0xB1u, 0LL, -1LL);
}
