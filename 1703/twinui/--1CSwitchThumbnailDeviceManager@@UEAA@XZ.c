/*
 * XREFs of ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1802470F8
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x18024720C (--_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x18018CAFC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCImmersiveShellC.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(CSwitchThumbnailDeviceManager *this)
{
  unsigned __int64 i; // rsi
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *v3; // rbp
  TA_TIMINGFUNCTION *obj; // rcx
  TA_TRANSFORM *v5; // rcx
  IUIAnimationTransitionLibrary2 *ptr; // rcx
  IUIAnimationTimer *v7; // rcx
  IUIAnimationManager2 *v8; // rcx
  IDCompositionDesktopDevicePartner *v9; // rcx

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgThumbnailsToUnregister);
  for ( i = 0LL; i < this->_rgPVLInfo._celem; ++i )
  {
    v3 = this->_rgPVLInfo._parray[i];
    if ( v3 )
    {
      obj = v3->timing._obj;
      v3->timing._obj = 0LL;
      CoTaskMemFree(obj);
      v5 = v3->transform._obj;
      v3->transform._obj = 0LL;
      CoTaskMemFree(v5);
      operator delete(v3);
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgPVLInfo);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_rgPVLInfo);
  ptr = this->_spTransitionLibrary.ptr_;
  if ( ptr )
  {
    this->_spTransitionLibrary.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v7 = this->_spWAMTimer.ptr_;
  if ( v7 )
  {
    this->_spWAMTimer.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spWAM.ptr_;
  if ( v8 )
  {
    this->_spWAM.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_spDevice.ptr_;
  if ( v9 )
  {
    this->_spDevice.ptr_ = 0LL;
    v9->Release(v9);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
