/*
 * XREFs of ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x1804665A8
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804638B8 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 * Callees:
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1804666F4 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 */

void __fastcall CEndpointManager::CEndpointManager(CEndpointManager *this, HWND__ *hWnd)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *v2; // rbx
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *fZeroData; // [rsp+30h] [rbp+8h] BYREF

  this->_cRef = 1;
  v2 = 0LL;
  this->__vftable = (CEndpointManager_vtbl *)CEndpointManager::`vftable';
  this->pDeviceEnumerator = 0LL;
  this->_hWnd = hWnd;
  if ( DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
         (unsigned int)this,
         (bool)hWnd,
         &fZeroData) >= 0 )
    v2 = (DirectUI::DynamicArray<CEndpointMonitor *,0> *)fZeroData;
  this->_EndpointMonitors = v2;
}
