/*
 * XREFs of ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x1800FE880
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800FC7BC (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_IsOutgoingQueueFull(CRegisteredClient *this)
{
  return *((_DWORD *)this + 25) > 0xAu;
}
