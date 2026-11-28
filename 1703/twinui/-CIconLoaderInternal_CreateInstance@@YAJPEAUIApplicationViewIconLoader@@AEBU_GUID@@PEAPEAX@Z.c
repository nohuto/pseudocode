/*
 * XREFs of ?CIconLoaderInternal_CreateInstance@@YAJPEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA448
 * Callers:
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800DA050 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderInternal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E7CA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_1800E7CA0.c)
 *     ??$MakeAndInitialize@VCIconLoaderInternal@@V1@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoaderInternal@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800FA4DC (--$MakeAndInitialize@VCIconLoaderInternal@@V1@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VCIconLoaderInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FA584 (-InternalRelease@-$ComPtr@VCIconLoaderInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoaderInternal_CreateInstance(
        IApplicationViewIconLoader *pIconLoader,
        const _GUID *ppv,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  IApplicationViewIconLoader *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CIconLoaderInternal> spThis; // [rsp+38h] [rbp+10h] BYREF

  arg1 = pIconLoader;
  *a3 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CIconLoaderInternal>::InternalRelease(&spThis);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CIconLoaderInternal,CIconLoaderInternal,IApplicationViewIconLoader * &>(
         &spThis.ptr_,
         &arg1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD5u,
      "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      v4);
  }
  else
  {
    QueryInterface = spThis.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
                    spThis.ptr_,
                    &GUID_ee3a7544_b067_4a8c_8ed8_da1d4e9bfd02,
                    a3);
    else
      Interface = QueryInterface(spThis.ptr_, &GUID_ee3a7544_b067_4a8c_8ed8_da1d4e9bfd02, a3);
    v5 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD6u,
        "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<CIconLoaderInternal>::InternalRelease(&spThis);
  return v5;
}
