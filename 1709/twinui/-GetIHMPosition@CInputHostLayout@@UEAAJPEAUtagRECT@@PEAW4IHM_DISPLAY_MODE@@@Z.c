/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x1800A2B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::GetIHMPosition(CInputHostLayout *this, tagRECT *prc, IHM_DISPLAY_MODE *peIhmMode)
{
  _RTL_SRWLOCK *v3; // rbp
  CInputHostLayout *v4; // rbx

  v3 = (_RTL_SRWLOCK *)&this->gap18;
  v4 = this;
  AcquireSRWLockShared((PSRWLOCK)&this->gap18);
  *peIhmMode = *(IHM_DISPLAY_MODE *)&v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8;
  LODWORD(v4) = !CopyRect(prc, (const RECT *)&v4->marshaller_) ? 0x80004005 : 0;
  ReleaseSRWLockShared(v3);
  return (unsigned int)v4;
}
