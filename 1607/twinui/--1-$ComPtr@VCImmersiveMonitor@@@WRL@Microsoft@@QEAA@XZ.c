/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x18027667C
 * Callers:
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$2 @ 0x1801EECE2 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_ReconcileMonitor_::_1_::dtor$1 @ 0x1801EED4F (_CImmersiveMonitorManager--_ReconcileMonitor_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x1801FD104 (_Microsoft--WRL--Details--Make_CImmersiveProxyMonitor_ProxyMonitorInfo_____ptr64_-___ptr64_unsig.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_&___ptr64_unsigned_long_&___ptr64_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION________ptr64__::_1_::dtor$0 @ 0x1801FD158 (_Microsoft--WRL--Details--Make_CImmersiveMonitor_ImmersiveMonitorInfo_____ptr64_-___ptr64_unsign.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009B720 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18009B720.c)
 */

int __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v2) = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    v2,
                    a2);
  }
  return v2;
}
