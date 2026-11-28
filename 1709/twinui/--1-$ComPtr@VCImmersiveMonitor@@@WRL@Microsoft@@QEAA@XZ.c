/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x180161254
 * Callers:
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$2 @ 0x180110264 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$1 @ 0x1801102D4 (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x180114D35 (_Microsoft--WRL--Details--Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_-___ptr64_unsig.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x180114D83 (_Microsoft--WRL--Details--Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_-___ptr64_unsign.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180033CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180033CD0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(
        Microsoft::WRL::ComPtr<CImmersiveProxyMonitor> *this)
{
  CImmersiveProxyMonitor *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(ptr);
  }
}
