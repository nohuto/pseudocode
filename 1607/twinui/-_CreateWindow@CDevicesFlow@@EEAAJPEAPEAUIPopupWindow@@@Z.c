/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x1804DE390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x1804F36A0 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateWindow(CDevicesFlow *this, struct IPopupWindow **a2)
{
  int v4; // ebx
  struct IPopupWindow **v5; // rbx
  struct IPopupWindow *v6; // rdi
  struct IPopupWindow *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = CFlowBase::_CreateWindow(this, &v8);
  if ( v4 >= 0 )
  {
    v5 = (struct IPopupWindow **)((char *)this + 240);
    if ( !*((_QWORD *)this + 30) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
      v6 = v8;
      *v5 = v8;
      v4 = 0;
LABEL_5:
      v8 = 0LL;
      *a2 = v6;
      goto LABEL_6;
    }
    v6 = v8;
    v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 144LL))(v8);
    if ( v4 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}
