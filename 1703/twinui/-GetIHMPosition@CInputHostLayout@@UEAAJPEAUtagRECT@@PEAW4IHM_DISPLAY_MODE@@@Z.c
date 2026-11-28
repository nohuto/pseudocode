/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x1800A3B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::GetIHMPosition(CInputHostLayout *this, tagRECT *prc, IHM_DISPLAY_MODE *peIhmMode)
{
  _RTL_SRWLOCK *v3; // rbp
  CInputHostLayout *v4; // rbx

  v3 = (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil> > >,1,1>;
  v4 = this;
  AcquireSRWLockShared((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil> > >,1,1>);
  *peIhmMode = (IHM_DISPLAY_MODE)v4->_spunkDirectSite.ptr_;
  LODWORD(v4) = !CopyRect(prc, (const RECT *)&v4->_lock) ? 0x80004005 : 0;
  ReleaseSRWLockShared(v3);
  return (unsigned int)v4;
}
