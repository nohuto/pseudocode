/*
 * XREFs of ?IsShellRequiredInSession@CSession@@QEAAHXZ @ 0x1400349F4
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x1400195AC (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 */

_BOOL8 __fastcall CSession::IsShellRequiredInSession(CSession *this)
{
  return (unsigned int)CSession::QueryRemoteSessionType((__int64)this) != 8;
}
