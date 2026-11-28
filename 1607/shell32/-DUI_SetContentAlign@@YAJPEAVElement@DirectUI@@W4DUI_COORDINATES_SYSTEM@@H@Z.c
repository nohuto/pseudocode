/*
 * XREFs of ?DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x180550F20
 * Callers:
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x18035822C (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18057EF20 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x180550F4C (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 */

int __fastcall DUI_SetContentAlign(DirectUI::Element *a1, __int64 a2)
{
  int v3; // eax

  v3 = DUI_TransformContentAlign(a1, a2, 12LL, 0LL);
  return DirectUI::Element::SetContentAlign(a1, v3);
}
