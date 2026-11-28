/*
 * XREFs of ?IsExpandedDisplayMode@COperationStatusService@@UEBA_NXZ @ 0x1802A5830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall COperationStatusService::IsExpandedDisplayMode(DirectUI::Element **this)
{
  char v2; // di
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(this[15], v3);
  if ( Descendent )
    return DirectUI::Element::GetSelected(Descendent);
  return v2;
}
