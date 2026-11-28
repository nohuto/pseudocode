/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180377E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, IFilterCondition *pfc)
{
  Microsoft::WRL::ComPtr<ITaskService> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IFilterCondition *)this->_hwndBridge != pfc )
  {
    if ( pfc )
      pfc->AddRef(pfc);
    v5.ptr_ = (ITaskService *)this->_hwndBridge;
    this->_hwndBridge = (HWND__ *)pfc;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
