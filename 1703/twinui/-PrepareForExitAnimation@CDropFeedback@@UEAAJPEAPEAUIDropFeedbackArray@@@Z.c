/*
 * XREFs of ?PrepareForExitAnimation@CDropFeedback@@UEAAJPEAPEAUIDropFeedbackArray@@@Z @ 0x18048E620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedback::PrepareForExitAnimation(CDropFeedback *this, IDropFeedbackArray **ppList)
{
  unsigned int v2; // edi
  int *p_iOldThreadPriority; // rsi
  __int64 v5; // rcx
  unsigned int v7; // ebp
  __int64 v8; // rbx
  IDropFeedbackArray *v9; // rdx
  unsigned int cItems; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  p_iOldThreadPriority = &this->_iOldThreadPriority;
  *ppList = 0LL;
  v5 = *(_QWORD *)&this->_iOldThreadPriority;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &cItems);
    v7 = cItems;
    while ( (--v7 & 0x80000000) == 0 )
    {
      v8 = *(_QWORD *)p_iOldThreadPriority;
      spItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItem> *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &spItem) >= 0
        && (spItem.ptr_->GetType(spItem.ptr_) == DFT_BUFFER
         || spItem.ptr_->GetType(spItem.ptr_) == DFT_DRAGGUTTER
         || spItem.ptr_->GetType(spItem.ptr_) == DFT_DRAG
         || (((__int64 (__fastcall *)(IDropFeedbackItem *))spItem.ptr_->GetFlags)(spItem.ptr_) & 0x80000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)p_iOldThreadPriority + 48LL))(
          *(_QWORD *)p_iOldThreadPriority,
          v7);
        (*(void (__fastcall **)(_QWORD, IDropFeedbackItem *))(**(_QWORD **)&this->_dfif + 40LL))(
          *(_QWORD *)&this->_dfif,
          spItem.ptr_);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    }
    v9 = *(IDropFeedbackArray **)p_iOldThreadPriority;
    *(_QWORD *)p_iOldThreadPriority = 0LL;
    *ppList = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_iOldThreadPriority);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
