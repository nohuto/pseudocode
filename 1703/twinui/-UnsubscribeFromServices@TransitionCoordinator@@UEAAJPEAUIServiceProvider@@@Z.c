/*
 * XREFs of ?UnsubscribeFromServices@TransitionCoordinator@@UEAAJPEAUIServiceProvider@@@Z @ 0x18047C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::UnsubscribeFromServices(
        TransitionCoordinator *this,
        IServiceProvider *__formal)
{
  if ( HIDWORD(this->m_monitorNotificationService.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap58 + 80LL))(*(_QWORD *)&this->gap58);
    HIDWORD(this->m_monitorNotificationService.ptr_) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap58);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_facadeWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletModeController);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_launcher);
  return 0LL;
}
