/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x1400385BC
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14001BC40 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14001CD04 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 */

_BOOL8 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType((__int64)this) != 8;
}
