/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1803F5940
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F5C14 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803F6160 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, IImmersiveMonitor *pMonitor, HWND__ *hwndSource)
{
  HRESULT result; // eax
  HWND__ *Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  this->_fInitialized = result >= 0;
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spMonitor, pMonitor);
    this->_hwndSource = hwndSource;
    Ancestor = GetAncestor(hwndSource, 2u);
    this->_hwndTop = Ancestor;
    if ( !Ancestor )
      this->_hwndTop = this->_hwndSource;
    return CDevicesFlow::_CreateAndInitializeUIPage(this, this->_dfFlags);
  }
  return result;
}
