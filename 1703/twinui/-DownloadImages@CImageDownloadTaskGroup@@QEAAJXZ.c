/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021E570
 * Callers:
 *     _lambda_abdac08ac16ca86d355e68ff9e9e4914_::operator() @ 0x18021E0D0 (_lambda_abdac08ac16ca86d355e68ff9e9e4914_--operator().c)
 *     _lambda_b323d56e802f8ae796d84ee7cb288188_::operator() @ 0x18021E190 (_lambda_b323d56e802f8ae796d84ee7cb288188_--operator().c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002ECA0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18021F2DC (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(CImageDownloadTaskGroup *this)
{
  int Error; // ebx
  HWND__ *v3; // rcx
  unsigned int v4; // esi
  IObjectCollection *ptr; // rbx
  DWORD v7; // [rsp+20h] [rbp-18h]
  unsigned int cTasks; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImageDownloadTask> spTask; // [rsp+50h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( Error >= 0 )
  {
    this->_spTasks.ptr_->GetCount(this->_spTasks.ptr_, &cTasks);
    v4 = 0;
    do
    {
      if ( v4 >= cTasks )
        break;
      spTask.ptr_ = 0LL;
      ptr = this->_spTasks.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTask);
      Error = ptr->GetAt(ptr, v4, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, (void **)&spTask.ptr_);
      if ( Error >= 0 )
        Error = spTask.ptr_->Start(spTask.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTask);
      ++v4;
    }
    while ( Error >= 0 );
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, &this->_shAllDownloadsComplete._obj, 1u, 0xFFFFFFFF, v7, 4u) != -1 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
    }
  }
  return (unsigned int)Error;
}
