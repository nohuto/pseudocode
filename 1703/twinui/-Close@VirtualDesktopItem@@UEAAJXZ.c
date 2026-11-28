/*
 * XREFs of ?Close@VirtualDesktopItem@@UEAAJXZ @ 0x1803271F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem::Close(VirtualDesktopItem *this)
{
  unsigned __int64 cchStringData; // rbx
  HRESULT v3; // ebx
  unsigned __int64 v4; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spFallbackDesktop; // [rsp+40h] [rbp+8h] BYREF

  cchStringData = this->_propTitle._pProp._cchStringData;
  spFallbackDesktop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
  v3 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, __int64, Microsoft::WRL::ComPtr<IVirtualDesktop> *))(*(_QWORD *)cchStringData + 64LL))(
         cchStringData,
         this->_propTitle._pProp._cchStringDataCapacity,
         6LL,
         &spFallbackDesktop);
  if ( v3 == -2147316575 )
  {
    v4 = this->_propTitle._pProp._cchStringData;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
    v3 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, __int64, Microsoft::WRL::ComPtr<IVirtualDesktop> *))(*(_QWORD *)v4 + 64LL))(
           v4,
           this->_propTitle._pProp._cchStringDataCapacity,
           5LL,
           &spFallbackDesktop);
  }
  if ( v3 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, IVirtualDesktop *))(*(_QWORD *)this->_propTitle._pProp._cchStringData
                                                                                          + 88LL))(
           this->_propTitle._pProp._cchStringData,
           this->_propTitle._pProp._cchStringDataCapacity,
           spFallbackDesktop.ptr_);
    v3 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x34u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x33u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
  return (unsigned int)v3;
}
