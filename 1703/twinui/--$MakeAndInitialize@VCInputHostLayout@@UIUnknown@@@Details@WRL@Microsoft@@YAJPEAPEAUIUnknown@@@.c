/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A4150
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A40D0 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x1800A3B9C (-_InitializeComponent@CInputHostLayout@@IEAAJXZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800A3C1C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A48D8 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x1800A48F8 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIInputHostLayout@@U?$InterfaceList@UIInputHostManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180184D00 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180184D00.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown>(IUnknown **ppvObject)
{
  CInputHostLayout *v2; // rax
  CInputHostLayout *v3; // rax
  CInputHostLayout *ptr; // rbx
  int CanCastTo; // edi
  const _GUID *v6; // rdx
  bool *v7; // r9
  Microsoft::WRL::ComPtr<CInputHostLayout> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CInputHostLayout *)operator new(0x138uLL, &std::nothrow);
  if ( v2 )
  {
    CInputHostLayout::CInputHostLayout(v2);
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&object, v3);
    ptr = object.ptr_;
    CanCastTo = CInputHostLayout::_InitializeComponent(object.ptr_);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvObject = ptr;
        ptr->AddRef(ptr);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                      ptr,
                      v6,
                      (void **)ppvObject,
                      v7);
        if ( CanCastTo >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&object);
  return (unsigned int)CanCastTo;
}
