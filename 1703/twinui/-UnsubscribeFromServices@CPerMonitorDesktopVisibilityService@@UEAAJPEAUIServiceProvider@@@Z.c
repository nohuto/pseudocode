/*
 * XREFs of ?UnsubscribeFromServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801B71D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::UnsubscribeFromServices(
        CPerMonitorDesktopVisibilityService *this,
        IServiceProvider *pServiceProvider)
{
  if ( LODWORD(this->_desktopVisibilityListeners._rgspCallbacks._parray) )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_desktopVisibilityListeners._rgspCallbacks._celemCapacity
                                             + 32LL))(this->_desktopVisibilityListeners._rgspCallbacks._celemCapacity);
    LODWORD(this->_desktopVisibilityListeners._rgspCallbacks._parray) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_desktopVisibilityListeners._rgspCallbacks._celemCapacity);
  return 0LL;
}
