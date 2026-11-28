/*
 * XREFs of ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033D608
 * Callers:
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18033D950 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18033E140 (-SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        Microsoft::WRL::ComPtr<INtUserViewWrapper> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(INtUserViewWrapper *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
           p.ptr_);
}
