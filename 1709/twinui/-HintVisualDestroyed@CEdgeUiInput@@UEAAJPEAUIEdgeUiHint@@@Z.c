/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x180235330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::HintVisualDestroyed(CEdgeUiInput *this, IEdgeUiHint *pEdgeHint)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF

  spCallback.ptr_ = 0LL;
  LOBYTE(this->_spFullScreenManager.ptr_) = 0;
  v3 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
         (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1]._ptDragStart,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = spCallback.ptr_->HintVisualDestroyed(spCallback.ptr_, pEdgeHint);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 756;
  }
  else
  {
    v5 = 755;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  return v4;
}
