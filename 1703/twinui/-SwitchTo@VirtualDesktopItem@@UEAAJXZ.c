/*
 * XREFs of ?SwitchTo@VirtualDesktopItem@@UEAAJXZ @ 0x180327390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem::SwitchTo(VirtualDesktopItem *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this->_propTitle._pProp._cchStringData
                                                                     + 72LL))(
         this->_propTitle._pProp._cchStringData,
         this->_propTitle._pProp._cchStringDataCapacity);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x27u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      v1);
  return v2;
}
