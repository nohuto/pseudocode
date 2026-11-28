/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x1800FEE70
 * Callers:
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x180100414 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 23) >> 13) & 1;
}
