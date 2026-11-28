/*
 * XREFs of ?SetControlEnabled@CAppControlHost@@UEAAJH@Z @ 0x1800F57C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppControlHost::SetControlEnabled(CAppControlHost *this, int a2)
{
  return DirectUI::Element::SetEnabled((CAppControlHost *)((char *)this - 312), a2 != 0);
}
