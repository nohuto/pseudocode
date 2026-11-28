/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ @ 0x180211B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestAbandoned(CConnectedSearchShellService *this)
{
  return CConnectedSearchShellService::LogPerfRequestAbandoned((CConnectedSearchShellService *)&this->_lock, 1);
}
