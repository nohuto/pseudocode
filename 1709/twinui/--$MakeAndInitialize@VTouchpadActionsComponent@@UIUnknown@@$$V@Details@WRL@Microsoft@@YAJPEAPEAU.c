/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B25A0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B2520 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ??0TouchpadActionsComponent@@QEAA@XZ @ 0x18006EBDC (--0TouchpadActionsComponent@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072C70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072C70.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015CD6C (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18015CD6C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsComponent,IUnknown,>(IUnknown **result)
{
  TouchpadActionsComponent *v2; // rax
  TouchpadActionsComponent *v3; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase> *v4; // rbx
  int CanCastTo; // edi
  const _GUID *v6; // rdx
  bool *v7; // r9

  *result = 0LL;
  v2 = (TouchpadActionsComponent *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    TouchpadActionsComponent::TouchpadActionsComponent(v2);
    v4 = v3;
    CanCastTo = TouchpadActionsComponent::RuntimeClassInitialize(v3);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = v4;
        v4->AddRef(v4);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::CanCastToHelper<1>(
                      v4,
                      v6,
                      (void **)result,
                      v7);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IApplicationViewChangeListener,ITabletModeChangeListener> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
