/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x180379690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(
        CFilePickerController *this,
        IAgileReference **dXGIDevice)
{
  Windows::Internal::GitPtrSupportsAgile<IBindCtx> *p_gitMarshalBindCtx; // rbx

  p_gitMarshalBindCtx = &this->_gitMarshalBindCtx;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_gitMarshalBindCtx);
  *dXGIDevice = p_gitMarshalBindCtx->_spAgileReference.ptr_;
  return 0LL;
}
