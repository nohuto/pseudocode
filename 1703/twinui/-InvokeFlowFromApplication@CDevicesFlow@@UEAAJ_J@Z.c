/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x1803F50F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F5C14 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803F6160 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

HRESULT __fastcall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *this, HWND hwndApp)
{
  HRESULT result; // eax
  HWND__ *Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow((CDevicesFlow *)((char *)this - 8));
  *((_BYTE *)&this->_srwlock.SRWLock_.0 + 1) = result >= 0;
  if ( result >= 0 )
  {
    this->_ahPickersDismissed._obj = hwndApp;
    Ancestor = GetAncestor(hwndApp, 2u);
    this->_hwndSource = Ancestor;
    if ( !Ancestor )
      this->_hwndSource = (HWND__ *)this->_ahPickersDismissed._obj;
    return CDevicesFlow::_CreateAndInitializeUIPage(
             (CDevicesFlow *)((char *)this - 8),
             *(DEVICESFLOW_FLAGS *)&this->gap40);
  }
  return result;
}
