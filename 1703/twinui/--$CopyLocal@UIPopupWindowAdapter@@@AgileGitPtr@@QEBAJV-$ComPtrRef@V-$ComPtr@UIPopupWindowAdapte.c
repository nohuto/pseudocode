/*
 * XREFs of ??$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ED1E8
 * Callers:
 *     ?Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803EF010 (-Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@She.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IPopupWindowAdapter>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAdapter> > ptr)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_5c03c07b_525b_44c3_a78a_000c379b9c00, (void **)&ptr.ptr_->ptr_);
}
