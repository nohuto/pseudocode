/*
 * XREFs of ?InvokeElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1802FBB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CMultitaskingViewElementBase::InvokeElement(CMultitaskingViewElementBase *this)
{
  bool v2; // di
  IRawElementProviderSimple *ptr; // rbx
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInvokeProvider> invokeProvider; // [rsp+38h] [rbp+10h] BYREF

  v2 = this->v_InvokeElement(this);
  if ( v2 && UiaClientsAreListening() && this->IsAccessible(this) )
  {
    accessibleObject.ptr_ = 0LL;
    invokeProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
    if ( this->GetAccessibleObject(this, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&accessibleObject) >= 0 )
    {
      ptr = accessibleObject.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokeProvider);
      if ( ptr->GetPatternProvider(ptr, 10000, &invokeProvider.ptr_) >= 0 )
      {
        v4 = UiaRaiseAutomationEvent(accessibleObject.ptr_, 20009);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x24Au, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&invokeProvider);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
  }
  return v2;
}
