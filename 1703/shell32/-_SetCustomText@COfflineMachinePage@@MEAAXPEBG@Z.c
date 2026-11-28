/*
 * XREFs of ?_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z @ 0x1803A67E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803A6888 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall COfflineMachinePage::_SetCustomText(COfflineMachinePage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  CBarrierPage *v6; // rcx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CBarrierPage *v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  CBarrierPage *v12; // rcx

  v4 = StrToID(L"waketext");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    CBarrierPage::_SetElementText(v6, Descendent, 35202, a2);
  v7 = StrToID(L"removepc");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  if ( v8 )
    CBarrierPage::_SetElementText(v9, v8, 35203, a2);
  v10 = StrToID(L"removepcLink");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  if ( v11 )
    CBarrierPage::_SetElementText(v12, v11, 35204, a2);
}
