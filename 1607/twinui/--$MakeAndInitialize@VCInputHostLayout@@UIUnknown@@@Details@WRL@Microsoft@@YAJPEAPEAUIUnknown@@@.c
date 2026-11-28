/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019AE74
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019ADF0 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x1800F98E0 (-_InitializeComponent@CInputHostLayout@@IEAAJXZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800F9964 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIInputHostLayout@@U?$InterfaceList@UIInputHostManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIInputHostLayout@@U?$InterfaceList@UIInputHostManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180189130 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@_ea_180189130.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18019AF00 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x18019AF24 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown>(_QWORD *a1)
{
  CInputHostLayout *v2; // rax
  CInputHostLayout *v3; // rax
  int v4; // ebx
  PVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  pv = 0LL;
  v2 = (CInputHostLayout *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CInputHostLayout::CInputHostLayout(v2);
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&pv, v3);
    v4 = CInputHostLayout::_InitializeComponent((char *)pv);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (__int64)pv,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&pv);
  return (unsigned int)v4;
}
