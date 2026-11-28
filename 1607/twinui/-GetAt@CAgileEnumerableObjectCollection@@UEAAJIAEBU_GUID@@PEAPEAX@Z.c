/*
 * XREFs of ?GetAt@CAgileEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803877F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x1803876E0 (-GetAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Fo.c)
 */

__int64 __fastcall CAgileEnumerableObjectCollection::GetAt(
        CAgileEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  CDCompAbstractThumbnail *v10; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  v8 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetAt(
         *((_QWORD *)this + 5),
         a2,
         (__int64 *)&v10);
  if ( v8 >= 0 )
    v8 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, const struct _GUID *, void **))v10)(v10, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  return (unsigned int)v8;
}
