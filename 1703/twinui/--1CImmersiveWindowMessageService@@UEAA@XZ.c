/*
 * XREFs of ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x18049A020
 * Callers:
 *     ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x18049A16C (--_GCImmersiveWindowMessageService@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveWindowMessageService::~CImmersiveWindowMessageService(CImmersiveWindowMessageService *this)
{
  CImmersiveWindowMessageService::PowerSettingRegistration *parray; // rcx
  CImmersiveWindowMessageService::WTSSessionNotifyRegistration *v3; // rcx
  CImmersiveWindowMessageService::HotkeyRegistration *v4; // rcx
  unsigned __int64 i; // rsi
  IImmersiveWindowMessageNotificationInternal *v6; // rcx

  parray = this->_rgPowerSetting._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgPowerSetting._parray = 0LL;
  }
  this->_rgPowerSetting._celem = 0LL;
  this->_rgPowerSetting._celemCapacity = 0LL;
  v3 = this->_rgWTSSessionNotify._parray;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    this->_rgWTSSessionNotify._parray = 0LL;
  }
  this->_rgWTSSessionNotify._celem = 0LL;
  this->_rgWTSSessionNotify._celemCapacity = 0LL;
  v4 = this->_rgHotkeys._parray;
  if ( v4 )
  {
    CoTaskMemFree(v4);
    this->_rgHotkeys._parray = 0LL;
  }
  this->_rgHotkeys._celem = 0LL;
  this->_rgHotkeys._celemCapacity = 0LL;
  for ( i = 0LL; i < this->_eventSinks._spaSinks._celem; ++i )
  {
    v6 = this->_eventSinks._spaSinks._parray[i];
    if ( v6 )
      v6->Release(v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_eventSinks);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_eventSinks);
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,1> *)this);
}
