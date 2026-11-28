/*
 * XREFs of ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804CF170
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804CF6C0 (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::OnListenedInput(
        AccountActionsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( a3 && *((_DWORD *)a3 + 4) == 1 && !*((_DWORD *)a3 + 5) )
    AccountActionsUI::_HandleHomeAndEndKeys((AccountActionsUI *)((char *)this - 192), a3);
}
