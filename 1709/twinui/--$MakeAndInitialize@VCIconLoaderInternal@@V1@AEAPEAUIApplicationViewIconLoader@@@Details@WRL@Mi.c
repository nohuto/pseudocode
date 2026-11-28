/*
 * XREFs of ??$MakeAndInitialize@VCIconLoaderInternal@@V1@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoaderInternal@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800E60B4
 * Callers:
 *     ?CIconLoaderInternal_CreateInstance@@YAJPEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6020 (-CIconLoaderInternal_CreateInstance@@YAJPEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CIconLoaderInternal@@QEAA@XZ @ 0x1800D02A8 (--0CIconLoaderInternal@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CIconLoaderInternal@@QEAAJPEAUIApplicationViewIconLoader@@@Z @ 0x1800D0328 (-RuntimeClassInitialize@CIconLoaderInternal@@QEAAJPEAUIApplicationViewIconLoader@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderInternal@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E1140 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_1800E1140.c)
 *     ?InternalRelease@?$ComPtr@VCIconLoaderInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6154 (-InternalRelease@-$ComPtr@VCIconLoaderInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconLoaderInternal,CIconLoaderInternal,IApplicationViewIconLoader * &>(
        CIconLoaderInternal **result,
        IAppLayoutItem **<args_0>)
{
  CIconLoaderInternal *v4; // rax
  IAppLayoutItem *v5; // rdx
  CIconLoaderInternal *v6; // rax
  CIconLoaderInternal *v7; // rbx
  int v8; // edi
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal> > *); // rax
  Microsoft::WRL::ComPtr<CIconLoaderInternal> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CIconLoaderInternal *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    CIconLoaderInternal::CIconLoaderInternal(v4);
    v5 = *<args_0>;
    v7 = v6;
    object.ptr_ = v6;
    v8 = CIconLoaderInternal::RuntimeClassInitialize(v6, v5);
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal> > *))v7->AddRef;
        if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal>>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal>>::AddRef(v7);
        else
          AddRef(v7);
      }
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<CIconLoaderInternal>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
