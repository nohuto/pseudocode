/*
 * XREFs of ?Initialize@CImmersiveAppOpenExecute@@UEAAJPEAUIPropertyStore@@@Z @ 0x1803ED650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveAppOpenExecute::Initialize(CImmersiveAppOpenExecute *this, struct IPropertyStore *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IPropertyStore **)this + 2) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
    v5 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return 0LL;
}
