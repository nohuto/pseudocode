/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x180067FC0
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z @ 0x18010CFF0 (--_ECStorageLibraryUI@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800680C4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180068BF0 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CAsyncForwarder<CFilePickerInvoker> *ptr; // rcx
  void *m_ptr; // rcx
  CMessageDialogHelper *v6; // rcx

  DeleteCriticalSection(&this->m_CS.m_cs);
  ptr = this->m_asyncForwarderFilePickerInvoker.ptr_;
  if ( ptr )
  {
    this->m_asyncForwarderFilePickerInvoker.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  m_ptr = this->m_addFolderDialogFinished.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  v6 = this->_spDialog.ptr_;
  if ( v6 )
  {
    this->_spDialog.ptr_ = 0LL;
    v6->Release(v6);
  }
  DeleteCriticalSection(&this->_csDialog.cs_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiLibrary);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
