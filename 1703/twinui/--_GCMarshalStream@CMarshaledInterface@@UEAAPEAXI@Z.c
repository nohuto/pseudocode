/*
 * XREFs of ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x18008B1B0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CMarshaledInterface::CMarshalStream *__fastcall CMarshaledInterface::CMarshalStream::`scalar deleting destructor'(
        CMarshaledInterface::CMarshalStream *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStream> *p_spStream; // rdi
  bool v4; // zf
  IAgileReference *v6; // rcx
  LPSTREAM v7; // rcx
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IUnknown> v10; // [rsp+30h] [rbp+8h] BYREF

  p_spStream = &this->_spStream;
  v4 = this->_spStream.ptr_ == 0LL;
  this->__vftable = (CMarshaledInterface::CMarshalStream_vtbl *)CMarshaledInterface::CMarshalStream::`vftable';
  if ( !v4 )
  {
    if ( this->_dwMarshalThreadId == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(p_spStream->ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spStream);
    }
    else
    {
      v10.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
      ptr = p_spStream->ptr_;
      p_spStream->ptr_ = 0LL;
      CoGetInterfaceAndReleaseStream(ptr, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)&v10.ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    }
  }
  v6 = this->_gitPtr._spAgileReference.ptr_;
  if ( v6 )
  {
    this->_gitPtr._spAgileReference.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = p_spStream->ptr_;
  if ( p_spStream->ptr_ )
  {
    p_spStream->ptr_ = 0LL;
    v7->Release(v7);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
