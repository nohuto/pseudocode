/*
 * XREFs of ??$MakeAndInitialize@VCIconLoader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoader@@@Z @ 0x180096D9C
 * Callers:
 *     ?CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180095F90 (-CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCIconLoader@@@WRL@Microsoft@@IEAAKXZ @ 0x180096E28 (-InternalRelease@-$ComPtr@VCIconLoader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CIconLoader@@QEAA@XZ @ 0x180097180 (--0CIconLoader@@QEAA@XZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoadingFunctions@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CD930 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_1800CD930.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconLoader,CIconLoader,>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase> > **result)
{
  unsigned int v1; // edi
  CIconLoader *v3; // rax
  CIconLoader *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase> > *v5; // rbx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CIconLoader> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (CIconLoader *)operator new(0x58uLL, &std::nothrow);
  if ( v3 )
  {
    CIconLoader::CIconLoader(v3);
    object.ptr_ = v4;
    v5 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase> > *)v4;
    if ( v4 )
    {
      AddRef = v4->AddRef;
      if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase>>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoadingFunctions,Microsoft::WRL::FtmBase>>::AddRef(v5);
      else
        AddRef(v5);
    }
    *result = v5;
    Microsoft::WRL::ComPtr<CIconLoader>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
