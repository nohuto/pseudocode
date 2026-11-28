/*
 * XREFs of ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800595F0
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800588D0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x18005FA34 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCollapsingClient::IsDead(CCollapsingClient *this)
{
  return *((unsigned int *)this + 10);
}
