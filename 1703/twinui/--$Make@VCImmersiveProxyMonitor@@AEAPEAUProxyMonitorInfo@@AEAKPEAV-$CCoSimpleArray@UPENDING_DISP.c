/*
 * XREFs of ??$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveProxyMonitor@@@12@AEAPEAUProxyMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800CC204
 * Callers:
 *     ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18005CDB0 (-PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180056C10 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCWRLObjectWit.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180085E00 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CImmersiveProxyMonitor> *__fastcall Microsoft::WRL::Details::Make<CImmersiveProxyMonitor,ProxyMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
        Microsoft::WRL::ComPtr<CImmersiveProxyMonitor> *result,
        ProxyMonitorInfo **arg1,
        unsigned int *arg2,
        CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > **arg3)
{
  CImmersiveProxyMonitor *v8; // rax
  CImmersiveProxyMonitor *v9; // rax
  CImmersiveProxyMonitor *v10; // rdi

  result->ptr_ = 0LL;
  v8 = (CImmersiveProxyMonitor *)operator new(0x108uLL, &std::nothrow);
  if ( v8 )
  {
    CImmersiveProxyMonitor::CImmersiveProxyMonitor(v8, *arg1, *arg2, *arg3);
    v10 = v9;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v10;
  }
  return result;
}
