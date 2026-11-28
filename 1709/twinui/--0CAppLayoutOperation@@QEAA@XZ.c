/*
 * XREFs of ??0CAppLayoutOperation@@QEAA@XZ @ 0x1803E5318
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UIDesktopOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803E5284 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperat.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UIAppSwitchOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x180427AF0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAp_ea_180427AF0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UIWindowArrangementOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x180428F90 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAp_ea_180428F90.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UIBackOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x18042A4F4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAp_ea_18042A4F4.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UITabletModePositionerOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x18042AA64 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAp_ea_18042AA64.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAppLayoutOperation@@U?$ChainInterfaces@UIPPILayoutOperation@@UIAppLayoutOperationBuilder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@QEAA@XZ @ 0x18042C0AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@VCAp_ea_18042C0AC.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperation::CAppLayoutOperation(CAppLayoutOperation *this)
{
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::IObjectArray::IUnknown::__vftable = (CAppLayoutOperation_vtbl *)CAppLayoutOperation::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperation,IAppLayoutOperationBuilder>::IAppLayoutOperation::IObjectArray::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperation,IAppLayoutOperationBuilder>_vtbl *)CAppLayoutOperation::`vftable'{for `IAppLayoutOperation'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperation,IAppLayoutOperationBuilder>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperationBuilder>::IAppLayoutOperationBuilder::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperationBuilder>_vtbl *)CAppLayoutOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppLayoutOperationBuilder>'};
  this->_spAppLayoutOld.ptr_ = 0LL;
  this->_spAppLayoutNew.ptr_ = 0LL;
  this->_spAppLayoutScreen.ptr_ = 0LL;
  this->_spTargetApp.ptr_ = 0LL;
  this->_spTargetView.ptr_ = 0LL;
  this->_spTempAppVisuals.ptr_ = 0LL;
  this->_opActions = ALOA_NONE;
  this->_rgAnimationData._parray = 0LL;
  this->_rgAnimationData._celem = 0LL;
  this->_rgAnimationData._parrayT = 0LL;
  this->_rgAnimationData._celemCapacity = 0LL;
  this->_rgOpItems._parray = 0LL;
  this->_rgOpItems._celem = 0LL;
  this->_rgOpItems._parrayT = 0LL;
  this->_rgOpItems._celemCapacity = 0LL;
}
