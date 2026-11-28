/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x1801A06B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x180096264 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this, unsigned int fCanceled)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> **p_parrayT; // rdi
  IUnknown *parrayT; // rcx
  unsigned __int64 celemCapacity; // rcx

  p_parrayT = &this->_eventListeners._rgspCallbacks._parrayT;
  parrayT = (IUnknown *)this->_eventListeners._rgspCallbacks._parrayT;
  if ( parrayT )
  {
    IUnknown_SetSite(parrayT, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_parrayT);
    AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)&this->_dwApartmentId);
    celemCapacity = this->_eventListeners._rgspCallbacks._celemCapacity;
    if ( celemCapacity )
    {
      (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)celemCapacity + 24LL))(celemCapacity, fCanceled);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners._rgspCallbacks._celemCapacity);
    }
  }
}
