/*
 * XREFs of ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18005B7F8
 * Callers:
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180032550 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18005D0DC (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_RemoveProxyIfNeeded(
        CImmersiveMonitorManager *this,
        ImmersiveMonitorInfo *pMonitorInfo)
{
  if ( pMonitorInfo->_spProxyMonitor.ptr_ && (!pMonitorInfo->_fPrimary || !pMonitorInfo->_fConnected) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pMonitorInfo->_spProxyMonitor);
    this->_pProxyInfo->_wpHostMonitorInfo = 0LL;
    pMonitorInfo->_displayChangeFlags |= 0x40u;
    pMonitorInfo->_mntNotify |= 2u;
  }
  return 0LL;
}
