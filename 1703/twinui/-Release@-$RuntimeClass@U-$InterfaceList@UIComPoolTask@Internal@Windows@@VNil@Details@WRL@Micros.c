/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180034690 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180050430 (-ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180063D00 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1800828A0 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180082D50 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180083110 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___ @ 0x1800ABC98 (Windows--Internal--ComTaskPool--QueueTask__lambda_5845e6e4604f51f91a2809903abb4c7b___.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___ @ 0x1800D9414 (AsyncFrameEvents--_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___.c)
 * Callees:
 *     ??_G?$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033120 (--_G-$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@.c)
 *     ??_G?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071BF0 (--_G-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AB60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AE00 (--_E-$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B0F20 (--_E-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int result; // eax
  unsigned int v3; // ebp
  void (__fastcall *v4)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v5; // rcx
  __int64 v6; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v7; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v8; // rcx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  v3 = result;
  if ( result )
    return result;
  if ( this )
  {
    v4 = this->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
      goto LABEL_11;
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor' )
    {
      v5 = this[2].__vftable;
      if ( v5 )
      {
        this[2].__vftable = 0LL;
        (*((void (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *))v5->QueryInterface
         + 2))(v5);
      }
      v6 = *(_QWORD *)&this[1].gap8;
      if ( v6 )
      {
        *(_QWORD *)&this[1].gap8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
LABEL_9:
      this->refcount_ = -1073741823;
      operator delete(this);
      goto LABEL_27;
    }
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor' )
    {
LABEL_11:
      v7 = this[2].__vftable;
      if ( v7 )
      {
        this[2].__vftable = 0LL;
        (*((void (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *))v7->QueryInterface
         + 2))(v7);
      }
      v8 = this[1].__vftable;
      if ( v8 )
      {
        this[1].__vftable = 0LL;
        (*((void (__fastcall **)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *))v8->QueryInterface
         + 2))(v8);
      }
      goto LABEL_9;
    }
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor'(
        (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)this,
        1u);
    }
    else if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor'(
        (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *)this,
        1u);
    }
    else if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor'(
        (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d9789bb2175b1fa91a59323fd187f28> > *)this,
        1u);
    }
    else if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor'(
        (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> &> *)this,
        1);
    }
    else if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
        (Windows::Internal::ComTaskPool::CRemoteTask *)this,
        1u);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, __int64))v4)(
        this,
        1LL);
    }
  }
LABEL_27:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  return v3;
}
