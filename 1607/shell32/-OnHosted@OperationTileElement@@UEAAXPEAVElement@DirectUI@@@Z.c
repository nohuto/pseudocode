/*
 * XREFs of ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801630C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x180163188 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 */

void __fastcall OperationTileElement::OnHosted(OperationTileElement *this, struct DirectUI::Element *a2)
{
  HWND ProgressHWND; // rax

  DirectUI::Element::OnHosted(this, a2);
  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x401u, 0LL, 65536000LL);
}
