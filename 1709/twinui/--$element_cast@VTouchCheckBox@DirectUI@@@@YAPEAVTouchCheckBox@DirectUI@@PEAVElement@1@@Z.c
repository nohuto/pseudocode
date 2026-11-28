/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x180278CB0
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180280878 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::TouchCheckBox *__fastcall element_cast<DirectUI::TouchCheckBox>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::TouchCheckBox::GetClassInfoPtr();
    if ( v3->IsSubclassOf(v3, (DirectUI::IClassInfo *)ClassInfoPtr) )
      return (DirectUI::TouchCheckBox *)pe;
  }
  return (DirectUI::TouchCheckBox *)v1;
}
