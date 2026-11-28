/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180030080
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022254 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800269D0 (-SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        IImmersiveMonitor **ppMonitor)
{
  IGlobalInterfaceTable *ptr; // rcx
  __int64 result; // rax
  IGlobalInterfaceTable_vtbl *v4; // rcx

  ptr = this->_displayChangeListeners._spGIT.ptr_;
  result = 2147943568LL;
  if ( ptr )
  {
    v4 = ptr->__vftable;
    if ( v4 )
      return (*(__int64 (__fastcall **)(IGlobalInterfaceTable_vtbl *, GUID *, IImmersiveMonitor **))v4->QueryInterface)(
               v4,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               ppMonitor);
  }
  return result;
}
