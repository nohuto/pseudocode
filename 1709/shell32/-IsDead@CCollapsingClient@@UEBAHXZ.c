/*
 * XREFs of ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180035000
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x180034354 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800372B4 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCollapsingClient::IsDead(CCollapsingClient *this)
{
  return *((unsigned int *)this + 10);
}
