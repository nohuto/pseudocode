/*
 * XREFs of ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1803FF5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToCharmSession::WriteSqmAction(CPlayToCharmSession *this, DEVICES_CHARM_ACTION action)
{
  return CPlayToCharmSession::_WriteSqmSelectAction((CPlayToCharmSession *)((char *)this - 24), action, 0);
}
