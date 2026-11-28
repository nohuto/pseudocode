/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x18049E7E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18049E3CC (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const wchar_t *pszDeviceId)
{
  int NewDeviceMonitor; // ebx
  unsigned int dwDeviceState; // [rsp+30h] [rbp+8h] BYREF
  ATL::CComPtr<IMMDevice> pEndpointDevice; // [rsp+40h] [rbp+18h] BYREF

  pEndpointDevice.p = 0LL;
  NewDeviceMonitor = this->pDeviceEnumerator->GetDevice(
                       this->pDeviceEnumerator,
                       pszDeviceId,
                       (IMMDevice **)&pEndpointDevice);
  if ( NewDeviceMonitor >= 0 )
  {
    NewDeviceMonitor = pEndpointDevice.p->GetState(pEndpointDevice.p, &dwDeviceState);
    if ( NewDeviceMonitor >= 0 && dwDeviceState == 1 )
      NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor(this, pszDeviceId);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&pEndpointDevice);
  return (unsigned int)NewDeviceMonitor;
}
