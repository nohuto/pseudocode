/*
 * XREFs of ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180313030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800528A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x1803130D4 (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::UnsubscribeFromServices(
        CMultitaskingViewServiceProvider *this,
        IServiceProvider *__formal)
{
  unsigned __int64 SpinCount; // rcx
  IApplicationViewIconLoader *ptr; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  CMultitaskingViewServiceProvider::_ShutdownChildServices((CMultitaskingViewServiceProvider *)((char *)this - 16));
  SpinCount = this->_cs.SpinCount;
  if ( SpinCount )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)SpinCount + 56LL))(SpinCount);
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewManager> *)&this->_cs.SpinCount);
  }
  ptr = this->_spIconLoader.ptr_;
  if ( ptr )
    SetEvent(ptr);
  v5 = *(_QWORD *)&this->_dwApartmentId;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v6 = *(_QWORD *)&this->_dwApartmentId;
    if ( v6 )
    {
      *(_QWORD *)&this->_dwApartmentId = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTabletModeViewManagerProxy);
  return 0LL;
}
