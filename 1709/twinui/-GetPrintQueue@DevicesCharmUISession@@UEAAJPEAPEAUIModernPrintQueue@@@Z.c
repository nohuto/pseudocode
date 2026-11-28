/*
 * XREFs of ?GetPrintQueue@DevicesCharmUISession@@UEAAJPEAPEAUIModernPrintQueue@@@Z @ 0x1803BF310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall DevicesCharmUISession::GetPrintQueue(DevicesCharmUISession *this, IModernPrintQueue **ppPrintQueue)
{
  Microsoft::WRL::ComPtr<IModernPrintQueue> *ppv; // rbx
  HRESULT result; // eax
  IModernPrintQueue *ptr; // rax

  *ppPrintQueue = 0LL;
  ppv = &this->_spPrintQueue;
  if ( this->_spPrintQueue.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPrintQueue),
        result = CoCreateInstance(
                   &GUID_e0bbde88_67ba_4a0a_a452_86ef70f69ffe,
                   0LL,
                   1u,
                   &GUID_e369a144_45f1_47ff_9ce2_d7fa5d471e75,
                   (LPVOID *)&ppv->ptr_),
        result >= 0) )
  {
    if ( ppv->ptr_ )
      ppv->ptr_->AddRef(ppv->ptr_);
    ptr = ppv->ptr_;
    *ppPrintQueue = ppv->ptr_;
    return ptr == 0LL ? 0x8000FFFF : 0;
  }
  return result;
}
