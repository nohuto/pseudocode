/*
 * XREFs of ?UnsubscribeFromServices@CAppTransitionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801B1E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::UnsubscribeFromServices(
        CAppTransitionManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  IImmersiveMonitor *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)&this->_animationPassState.fHasForegroundRudeWindow )
  {
    v3 = ((__int64 (__fastcall *)(ITemporaryAppVisualArray *))this->_spTempAppVisuals.ptr_->__vftable[1].GetCount)(this->_spTempAppVisuals.ptr_);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x36u,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        v3);
      return v4;
    }
    *(_DWORD *)&this->_animationPassState.fHasForegroundRudeWindow = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTempAppVisuals);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.SpinCount);
  ptr = this->_spCurrentMonitor.ptr_;
  if ( ptr )
  {
    DestroyWindow((HWND)ptr);
    this->_spCurrentMonitor.ptr_ = 0LL;
  }
  return 0LL;
}
