/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x180058890
 * Callers:
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 23) >> 13) & 1;
}
