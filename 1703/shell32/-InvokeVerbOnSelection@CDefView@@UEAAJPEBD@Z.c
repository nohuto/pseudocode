/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1801C3C30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x1801C1ACC (-GetKeyStateFlagsFromKeyState@@YAKXZ.c)
 */

int __fastcall CDefView::InvokeVerbOnSelection(CDefView *this, const char *a2)
{
  unsigned int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 8), a2, KeyStateFlagsFromKeyState);
}
