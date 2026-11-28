/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803651E0
 * Callers:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180367040 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803D2200 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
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
