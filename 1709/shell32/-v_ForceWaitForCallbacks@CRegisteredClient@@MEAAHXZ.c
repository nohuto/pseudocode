/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x180035600
 * Callers:
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800344E4 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 23) >> 13) & 1;
}
