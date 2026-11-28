/*
 * XREFs of ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x1804007A0
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180400B48 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_RegisterConnectionEvents(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection,
        PlayToDeviceConnectionStatePriv *pCurrentState)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(IPlayToDeviceConnectionPriv *, unsigned __int64, EventRegistrationToken *, PlayToDeviceConnectionStatePriv *))pConnection->RegisterForDeviceConnectionEvents)(
             pConnection,
             (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL),
             &this->_connectionToken,
             pCurrentState);
  if ( (int)result >= 0 && *pCurrentState && (*pCurrentState != PTDCSP_CONNECTED || !this->_hwndMessage) )
  {
    CPlayToCharmSession::_UnregisterConnectionEvents(this, pConnection);
    return 2147500037LL;
  }
  return result;
}
