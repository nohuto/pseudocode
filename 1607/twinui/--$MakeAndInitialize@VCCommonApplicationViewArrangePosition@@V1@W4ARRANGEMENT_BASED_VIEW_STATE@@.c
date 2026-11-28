/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1804A83E8
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AE55C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AC98 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18003ACBC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x18003AD34 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIDesktopAppXActivator@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803E714C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIDesktopAppXActivator@@U-$InterfaceList@VCWRLOb.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx
  CCommonApplicationViewArrangePosition *v5; // rax
  CCommonApplicationViewArrangePosition *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v5 = (CCommonApplicationViewArrangePosition *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v12, (__int64)v6);
    if ( *a2 == 4 )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"internal\\Shell\\private\\inc\\ApplicationViewPositionHelpers.h",
        (const char *)0x80070057LL);
    }
    else
    {
      v8 = v12;
      *(_DWORD *)(v12 + 24) = *a2;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDesktopAppXActivator,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v8,
        v7);
      *a1 = v9;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v12);
  return v2;
}
