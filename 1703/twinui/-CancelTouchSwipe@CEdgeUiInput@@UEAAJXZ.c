/*
 * XREFs of ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x1802520A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::CancelTouchSwipe(CEdgeUiInput *this)
{
  int v1; // ebx
  tagPOINT *p_ptDragStart; // rsi
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( BYTE1(this->_edgeIndex) )
  {
    p_ptDragStart = &this[-1]._ptDragStart;
    v1 = CEdgeUiInput::_CancelTouchDrag((CEdgeUiInput *)((char *)this - 16));
    if ( v1 >= 0 )
    {
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._ptLastLocation,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
        v1 = spCallback.ptr_->TouchSwipeEnd(
               spCallback.ptr_,
               (IEdgeUiInput *)((unsigned __int64)this & -(__int64)(p_ptDragStart != 0LL)));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
  }
  return (unsigned int)v1;
}
