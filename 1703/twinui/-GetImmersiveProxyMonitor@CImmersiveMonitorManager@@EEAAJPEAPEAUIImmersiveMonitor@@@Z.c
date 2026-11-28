/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18005BBF0
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B2CC (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x180081F10 (-SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        IImmersiveMonitor **ppMonitor)
{
  _QWORD *celem; // rcx
  __int64 result; // rax

  celem = (_QWORD *)this->_displayChangeListeners._rgspCallbacks._celem;
  result = 2147943568LL;
  if ( celem )
  {
    if ( *celem )
      return (**(__int64 (__fastcall ***)(_QWORD, GUID *, IImmersiveMonitor **))*celem)(
               *celem,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               ppMonitor);
  }
  return result;
}
