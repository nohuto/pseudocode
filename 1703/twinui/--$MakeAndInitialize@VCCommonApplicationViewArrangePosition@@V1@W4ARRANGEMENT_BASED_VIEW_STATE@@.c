/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1803C01E4
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1803C7CFC (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x18019F530 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18019FC38 (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDesktopAppXActivator@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801A0330 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIDesktopAppXActivator@@U-$InterfaceList@VCWRLOb.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A0348 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        CCommonApplicationViewArrangePosition **ppvObject,
        ARRANGEMENT_BASED_VIEW_STATE *arg1)
{
  unsigned int v2; // ebx
  CCommonApplicationViewArrangePosition *v5; // rax
  CCommonApplicationViewArrangePosition *v6; // rax
  CCommonApplicationViewArrangePosition *ptr; // rcx
  CCommonApplicationViewArrangePosition *v8; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (CCommonApplicationViewArrangePosition *)operator new(0x48uLL, &std::nothrow);
  if ( v5 )
  {
    CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&object, v6);
    if ( *arg1 == ABVS_SNAPPED )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x74u,
        "internal\\Shell\\private\\inc\\ApplicationViewPositionHelpers.h",
        -2147024809);
    }
    else
    {
      ptr = object.ptr_;
      object.ptr_->_state = *arg1;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDesktopAppXActivator,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
      *ppvObject = v8;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&object);
  return v2;
}
