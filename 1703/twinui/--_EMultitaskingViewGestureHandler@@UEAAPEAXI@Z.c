/*
 * XREFs of ??_EMultitaskingViewGestureHandler@@UEAAPEAXI@Z @ 0x1803147C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

MultitaskingViewGestureHandler *__fastcall MultitaskingViewGestureHandler::`vector deleting destructor'(
        MultitaskingViewGestureHandler *this,
        char a2)
{
  IMultitaskingViewGestureStateInternal *ptr; // rcx
  IMultitaskingViewTaskScheduler *v5; // rcx

  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&this->m_touchpadSettingsManager);
  ptr = this->m_gestureStateInternal.ptr_;
  if ( ptr )
  {
    this->m_gestureStateInternal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->m_mtvVisibilityService);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManager);
  v5 = this->m_mtvTaskScheduler.ptr_;
  if ( v5 )
  {
    this->m_mtvTaskScheduler.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
