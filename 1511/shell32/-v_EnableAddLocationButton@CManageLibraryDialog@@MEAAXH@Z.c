/*
 * XREFs of ?v_EnableAddLocationButton@CManageLibraryDialog@@MEAAXH@Z @ 0x18041AD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::v_EnableAddLocationButton(DirectUI::Element **this, int a2)
{
  DirectUI::Element::SetEnabled(this[51], a2 != 0);
}
