/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x180371F2C
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x180415420 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1803882E0 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::Cancel(CAsyncForwarder<CFilePickerInvoker> *this)
{
  unsigned int v2; // ebp
  IAppLayoutItem *ptr; // rbx
  CSRWLock *p_srwlock; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spTarget; // [rsp+58h] [rbp+10h] BYREF
  CAutoSRWSharedLock takeSharedLock; // [rsp+60h] [rbp+18h]

  v2 = 0;
  ptr = 0LL;
  spTarget.ptr_ = 0LL;
  p_srwlock = &this->_srwlock;
  takeSharedLock._psrwLock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  this->_fCancelled = 1;
  if ( this->_spTarget.ptr_ )
  {
    v6.ptr_ = (IAppLayoutItem *)this->_spTarget.ptr_;
    ptr = v6.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v6.ptr_ = 0LL;
    spTarget.ptr_ = (CFilePickerInvoker *)ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6);
  }
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  if ( ptr )
    v2 = CPickerInvoker::Cancel((CPickerInvoker *)ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTarget);
  return v2;
}
