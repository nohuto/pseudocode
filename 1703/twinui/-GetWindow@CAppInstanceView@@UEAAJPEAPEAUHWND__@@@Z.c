/*
 * XREFs of ?GetWindow@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803814E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::GetWindow(CAppInstanceView *this, HWND__ **phwnd)
{
  IWeakReference *ptr; // r8
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *phwnd = 0LL;
  ptr = this->_wpItemDeselectedSink.ptr_;
  if ( ptr )
  {
    v4 = ((__int64 (__fastcall *)(IWeakReference *))ptr->__vftable[1].QueryInterface)(this->_wpItemDeselectedSink.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x48u,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v4);
      return v5;
    }
  }
  else
  {
    if ( !this->_itemIdsSelected._celem )
      return 2147942421LL;
    *phwnd = (HWND__ *)this->_itemIdsSelected._celem;
  }
  return 0LL;
}
