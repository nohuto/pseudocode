/*
 * XREFs of ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AFBF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AFB70 (-CreateInstance@-$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ @ 0x1800516E4 (-RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180051910 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180076650.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078820 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180078820.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCompatibilityPolicyManager,IUnknown,>(IUnknown **result)
{
  CCompatibilityPolicyManager *v2; // rax
  CCompatibilityPolicyManager *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> *, const _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase> *); // rax

  *result = 0LL;
  v2 = (CCompatibilityPolicyManager *)operator new(0x110uLL, &std::nothrow);
  if ( v2 )
  {
    CCompatibilityPolicyManager::CCompatibilityPolicyManager(v2);
    v4 = v3;
    v5 = CCompatibilityPolicyManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification> *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase> *)v4);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase> *)v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
