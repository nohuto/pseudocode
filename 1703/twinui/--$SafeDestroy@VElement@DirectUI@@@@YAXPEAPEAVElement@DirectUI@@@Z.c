/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18039AACC
 * Callers:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x18039CC70 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1804079D0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeDestroy<DirectUI::Element>(DirectUI::Element **pp)
{
  DirectUI::Element *v1; // rax

  v1 = *pp;
  if ( *pp )
  {
    *pp = 0LL;
    DirectUI::Element::Destroy(v1, 1);
  }
}
