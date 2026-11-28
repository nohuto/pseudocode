/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x180278C4C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180280878 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802BDAB4 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x1803D6784 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1804B0218 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::RichText *__fastcall element_cast<DirectUI::RichText>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::RichText::GetClassInfoPtr();
    if ( v3->IsSubclassOf(v3, (DirectUI::IClassInfo *)ClassInfoPtr) )
      return (DirectUI::RichText *)pe;
  }
  return (DirectUI::RichText *)v1;
}
