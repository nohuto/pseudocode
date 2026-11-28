/*
 * XREFs of ?UnsubscribeFromServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180416440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::UnsubscribeFromServices(
        ShellPositionerManager *this,
        IServiceProvider *serviceProvider)
{
  if ( LODWORD(this->m_viewCollection.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_tabletMode + 96LL))(*(_QWORD *)&this->m_tabletMode);
    LODWORD(this->m_viewCollection.ptr_) = 0;
  }
  if ( HIDWORD(this->m_viewCollection.ptr_) )
  {
    ((void (__fastcall *)(IImmersiveMonitorManager *))this->m_monitorManager.ptr_->QueryServiceByIdentity)(this->m_monitorManager.ptr_);
    HIDWORD(this->m_viewCollection.ptr_) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap70);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletMode);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  return 0LL;
}
