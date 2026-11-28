/*
 * XREFs of ?GetIids@CShellExperienceDispatcher@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FCCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::GetIids(
           (CShellExperienceDispatcher *)(a1 - 168),
           a2,
           a3);
}
