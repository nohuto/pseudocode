/*
 * XREFs of ?_OnDialogDestroyed@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18049B454
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18049B720 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrepareDiscDialog::_OnDialogDestroyed(DirectUI::Element **this, HWND a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx

  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(this[3], v3);
  v5 = StrToID(L"udf");
  v6 = DirectUI::Element::FindDescendent(this[3], v5);
  v7 = StrToID(L"mastered");
  v8 = DirectUI::Element::FindDescendent(this[3], v7);
  DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)this);
  DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)this);
  DirectUI::Element::RemoveListener(v8, (struct DirectUI::IElementListener *)this);
}
