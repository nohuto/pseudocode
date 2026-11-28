/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803AA05C
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803A57D0 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        IFileUpdateResult *pResult,
        IStreamedFileDataRequestedCallback *pCallback)
{
  int v6; // r14d
  unsigned int dwStatus; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiOriginal);
  v6 = pResult->GetOriginalShellItem(pResult, (IShellItem **)&this->_spsiOriginal);
  if ( v6 >= 0 )
  {
    v6 = pResult->GetFileUpdateStatus(pResult, &dwStatus);
    if ( v6 >= 0 )
    {
      if ( this->_spCallback.ptr_ != pCallback )
      {
        v9.ptr_ = (IAppLayoutItem *)pCallback;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
        v9.ptr_ = (IAppLayoutItem *)this->_spCallback.ptr_;
        this->_spCallback.ptr_ = pCallback;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
      }
      this->_updateStatus = dwStatus;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiUpdated);
      pResult->GetUpdatedShellItem(pResult, (IShellItem **)&this->_spsiUpdated);
    }
  }
  return (unsigned int)v6;
}
