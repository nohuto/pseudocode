/*
 * XREFs of ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180179B34
 * Callers:
 *     ?InvokeCommand@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18017A130 (-InvokeCommand@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?OnDismiss@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@@Z @ 0x18017A1F0 (-OnDismiss@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusherPriv> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IImmersiveAppCrusherPriv> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_336a4a4c_8525_42e5_8c56_4c47412576b8,
           p.ptr_);
}
