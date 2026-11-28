/*
 * XREFs of ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180400B48
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDC20 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDF60 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803FF310 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804007A0 (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::_UnregisterConnectionEvents(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection)
{
  __int64 result; // rax

  result = 0LL;
  if ( this->_connectionToken.value )
  {
    result = ((__int64 (__fastcall *)(IPlayToDeviceConnectionPriv *, __int64))pConnection->UnregisterForDeviceConnectionEvents)(
               pConnection,
               this->_connectionToken.value);
    this->_connectionToken.value = 0LL;
  }
  return result;
}
