/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1803622F0
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x180341B90 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_fc857d25ec2090171fdce4481bbdcb79___ @ 0x180342F34 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_fc857d25ec2090171fdce4481bbdcb79___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18036699C (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  IAppLayoutItem *ptr; // rdi
  unsigned int m_callbackCallingContext; // r14d
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v8; // rax
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> functor; // [rsp+38h] [rbp-28h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> notesManagerCallbacks; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INotesManagerCallback> callback; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+A0h] [rbp+40h] BYREF

  memset(&notesManagerCallbacks, 0, sizeof(notesManagerCallbacks));
  functor.__this = this;
  functor.notesManagerCallbacks = &notesManagerCallbacks;
  v2 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&functor);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Myfirst = notesManagerCallbacks._Myfirst;
    Mylast = notesManagerCallbacks._Mylast;
    while ( Myfirst != Mylast )
    {
      callback.ptr_ = Myfirst->second.ptr_;
      ptr = (IAppLayoutItem *)callback.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&callback);
      v13.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
      m_callbackCallingContext = this->m_callbackCallingContext;
      v8 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_fc857d25ec2090171fdce4481bbdcb79___(
             &result,
             (NotesManager::_NotifyNotesAppClosing::__l23::<lambda_fc857d25ec2090171fdce4481bbdcb79> *)&v13);
      Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, m_callbackCallingContext, 0, v8->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
      if ( v13.ptr_ )
        v13.ptr_->Release(v13.ptr_);
      if ( ptr )
        ptr->Release(ptr);
      ++Myfirst;
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11E1u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&notesManagerCallbacks);
  return v3;
}
