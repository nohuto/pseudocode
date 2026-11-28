/*
 * XREFs of ?v_CommitDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x180253610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_CommitDrag(CTitleBarInvoker *this, tagPOINT pt)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_mouseInvoker; // rsi
  IEdgeUiMouseInvocation *ptr; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> invoker; // [rsp+30h] [rbp+8h] BYREF

  p_mouseInvoker = &this->_mouseInvoker;
  invoker.ptr_ = this->_mouseInvoker.ptr_;
  ptr = invoker.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&invoker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_mouseInvoker);
  if ( ptr )
  {
    v5 = ptr->CommitDrag(ptr, pt);
    LODWORD(ptr) = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x197u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invoker);
  return (unsigned int)ptr;
}
