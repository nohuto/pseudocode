/*
 * XREFs of ?OnDismiss@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802881F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287AE8 (--$As@UIImmersiveAppCrusherPriv@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall CAppCrusherPopup::OnDismiss(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)a2 + 296LL))(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  v4 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>((_QWORD *)this + 1, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 64LL))(v4, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return 0LL;
}
