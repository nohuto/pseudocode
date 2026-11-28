/*
 * XREFs of ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1804E80E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToCharmSession::WriteSqmAction(__int64 a1, __int64 a2)
{
  return CPlayToCharmSession::_WriteSqmSelectAction(a1 - 24, a2);
}
