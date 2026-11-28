/*
 * XREFs of ?Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18040A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Initialize(
        CExecuteVerbOnProperty *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IPropertyBag **)this + 16) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IPropertyBag *, const unsigned __int16 *))a3->lpVtbl->AddRef)(a3, a2);
    v6 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = a3;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v6);
  }
  return 0LL;
}
