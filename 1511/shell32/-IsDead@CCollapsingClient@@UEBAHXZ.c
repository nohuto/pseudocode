/*
 * XREFs of ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800FD230
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800FC7BC (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCollapsingClient::IsDead(CCollapsingClient *this)
{
  return *((unsigned int *)this + 10);
}
