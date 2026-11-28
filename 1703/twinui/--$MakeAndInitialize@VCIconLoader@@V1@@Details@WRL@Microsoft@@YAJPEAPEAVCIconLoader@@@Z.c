/*
 * XREFs of ??$MakeAndInitialize@VCIconLoader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoader@@@Z @ 0x180096C84
 * Callers:
 *     ?CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180096BFC (-CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045D20 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel.c)
 *     ?InternalRelease@?$ComPtr@VCIconLoader@@@WRL@Microsoft@@IEAAKXZ @ 0x180096D14 (-InternalRelease@-$ComPtr@VCIconLoader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CIconLoader@@QEAA@XZ @ 0x180096E88 (--0CIconLoader@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconLoader,CIconLoader>(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > **ppvObject)
{
  unsigned int v1; // ebx
  CIconLoader *v3; // rax
  CIconLoader *v4; // rax
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *v5; // rdi
  __int64 (__fastcall *AddRef)(Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *); // rax
  Microsoft::WRL::ComPtr<CIconLoader> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (CIconLoader *)operator new(0x40uLL, &std::nothrow);
  if ( v3 )
  {
    CIconLoader::CIconLoader(v3);
    object.ptr_ = v4;
    v5 = (Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *)v4;
    if ( v4 )
    {
      AddRef = (__int64 (__fastcall *)(Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *))v4->AddRef;
      if ( AddRef == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(v5);
      else
        AddRef(v5);
    }
    *ppvObject = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CIconLoader>::InternalRelease(&object);
  return v1;
}
