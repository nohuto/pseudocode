/*
 * XREFs of ??1CCortanaExperienceManager@@UEAA@XZ @ 0x18035B51C
 * Callers:
 *     ??_GCCortanaExperienceManager@@UEAAPEAXI@Z @ 0x18035BBF0 (--_GCCortanaExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18037FC2C (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x180380484 (--1CExperienceManagerAnimationHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=26
void __fastcall CCortanaExperienceManager::~CCortanaExperienceManager(CCortanaExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx
  volatile int *v4; // rdx
  __int64 v5; // rdi
  Microsoft::WRL::Details::EventTargetArray *(__fastcall *v6)(Microsoft::WRL::Details::EventTargetArray *, char); // rax
  Windows::Internal::ComTaskPool::TaskData **v7; // rcx
  Windows::Internal::ComTaskPool::TaskData **v8; // rcx
  Windows::Internal::ComTaskPool::TaskData **v9; // rcx
  Windows::Internal::ComTaskPool::TaskData **v10; // rcx
  Windows::Internal::ComTaskPool::TaskData **v11; // rcx
  Windows::Internal::ComTaskPool::TaskData **v12; // rcx
  Windows::Internal::ComTaskPool::TaskData **v13; // rcx
  Windows::Internal::ComTaskPool::TaskData **v14; // rcx
  Windows::Internal::ComTaskPool::TaskData **v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 116);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 115);
  if ( v2 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v2);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 113);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 111);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 105);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 99);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 93);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CCortanaExperienceManager *)((char *)this + 712));
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CCortanaExperienceManager *)((char *)this + 680));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
  CSingleViewShellExperience::~CSingleViewShellExperience((CCortanaExperienceManager *)((char *)this + 448));
  v5 = *((_QWORD *)this + 51);
  if ( v5 )
  {
    *((_QWORD *)this + 51) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v5 + 12), v4) )
    {
      v6 = *(Microsoft::WRL::Details::EventTargetArray *(__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, char))(*(_QWORD *)v5 + 24LL);
      if ( v6 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
        Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
          (Microsoft::WRL::Details::EventTargetArray *)v5,
          1);
      else
        v6((Microsoft::WRL::Details::EventTargetArray *)v5, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  v7 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 48);
  if ( v7 )
  {
    *((_QWORD *)this + 48) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v4);
  }
  v8 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 45);
  if ( v8 )
  {
    *((_QWORD *)this + 45) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v4);
  }
  v9 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 42);
  if ( v9 )
  {
    *((_QWORD *)this + 42) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v4);
  }
  v10 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 39);
  if ( v10 )
  {
    *((_QWORD *)this + 39) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v4);
  }
  v11 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 36);
  if ( v11 )
  {
    *((_QWORD *)this + 36) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v11,
      v4);
  }
  v12 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 33);
  if ( v12 )
  {
    *((_QWORD *)this + 33) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v12,
      v4);
  }
  v13 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 30);
  if ( v13 )
  {
    *((_QWORD *)this + 30) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v13,
      v4);
  }
  v14 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 27);
  if ( v14 )
  {
    *((_QWORD *)this + 27) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v14,
      v4);
  }
  v15 = (Windows::Internal::ComTaskPool::TaskData **)*((_QWORD *)this + 24);
  if ( v15 )
  {
    *((_QWORD *)this + 24) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v15,
      v4);
  }
  v16 = *((_QWORD *)this + 21);
  if ( v16 )
  {
    *((_QWORD *)this + 21) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                          (Microsoft::WRL::Details *)(v16 + 12),
                          v4) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  v17 = *((_QWORD *)this + 18);
  if ( v17 )
  {
    *((_QWORD *)this + 18) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                          (Microsoft::WRL::Details *)(v17 + 12),
                          v4) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  v18 = *((_QWORD *)this + 15);
  if ( v18 )
  {
    *((_QWORD *)this + 15) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                          (Microsoft::WRL::Details *)(v18 + 12),
                          v4) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  v19 = *((_QWORD *)this + 12);
  if ( v19 )
  {
    *((_QWORD *)this + 12) = 0LL;
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                          (Microsoft::WRL::Details *)(v19 + 12),
                          v4) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v4);
}
