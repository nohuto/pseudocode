/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1805BA5D8
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B95C4 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B9E14 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  unsigned __int16 v2; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(this);
  Descendent = DirectUI::Element::FindDescendent(Root, v2);
  if ( Descendent )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
}
