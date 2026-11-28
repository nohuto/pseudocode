/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800598B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        IServiceProvider *pServiceProvider)
{
  const unsigned int *p_tidCreated; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  volatile unsigned __int64 *p_ullNotifyMask; // r14
  __int64 celem_low; // rdx
  unsigned int *v9; // r9
  CImmersiveWindowMessageService *v10; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v11; // r8
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  CImmersiveWindowMessageService *v13; // rcx
  unsigned int *v14; // r9
  __int64 celemCapacity_low; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v16; // r8
  __int64 (__fastcall *v17)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  CImmersiveWindowMessageService *v18; // rcx
  unsigned int *v19; // r9
  __int64 cNonNullSinks; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v21; // r8
  __int64 (__fastcall *v22)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax

  p_tidCreated = &this->_tidCreated;
  v4 = *(_QWORD *)&this->_tidCreated;
  if ( v4 )
  {
    *(_QWORD *)p_tidCreated = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, const unsigned int *))pServiceProvider->QueryService)(
             pServiceProvider,
             &IID_IClassicWindowManager,
             &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             p_tidCreated);
  if ( (int)result >= 0 )
  {
    p_ullNotifyMask = &this->_ullNotifyMask;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_ullNotifyMask);
    result = ((__int64 (__fastcall *)(IServiceProvider *, GUID *, GUID *, volatile unsigned __int64 *))pServiceProvider->QueryService)(
               pServiceProvider,
               &IID_IImmersiveWindowMessageService,
               &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               &this->_ullNotifyMask);
    if ( (int)result >= 0 )
    {
      celem_low = LODWORD(this->_eventSinks._spaSinks._celem);
      v9 = (unsigned int *)&this->_eventSinks._spaSinks._celem + 1;
      v10 = (CImmersiveWindowMessageService *)*p_ullNotifyMask;
      v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CImmersiveShellHookService *)40));
      v12 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))(**(_QWORD **)p_ullNotifyMask + 24LL);
      result = v12 == CImmersiveWindowMessageService::Register
             ? CImmersiveWindowMessageService::Register(v10, celem_low, v11, v9)
             : v12(v10, celem_low, v11, v9);
      if ( (int)result >= 0 )
      {
        v13 = (CImmersiveWindowMessageService *)*p_ullNotifyMask;
        v14 = (unsigned int *)&this->_eventSinks._spaSinks._celemCapacity + 1;
        celemCapacity_low = LODWORD(this->_eventSinks._spaSinks._celemCapacity);
        v16 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CImmersiveShellHookService *)40));
        v17 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))(**(_QWORD **)p_ullNotifyMask + 24LL);
        if ( v17 == CImmersiveWindowMessageService::Register )
          result = CImmersiveWindowMessageService::Register(v13, celemCapacity_low, v16, v14);
        else
          result = v17(v13, celemCapacity_low, v16, v14);
        if ( (int)result >= 0 )
        {
          v18 = (CImmersiveWindowMessageService *)*p_ullNotifyMask;
          v19 = &this->_eventSinks._cNonNullSinks + 1;
          cNonNullSinks = this->_eventSinks._cNonNullSinks;
          v21 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CImmersiveShellHookService *)40));
          v22 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))(**(_QWORD **)p_ullNotifyMask + 24LL);
          if ( v22 == CImmersiveWindowMessageService::Register )
            return CImmersiveWindowMessageService::Register(v18, cNonNullSinks, v21, v19);
          else
            return v22(v18, cNonNullSinks, v21, v19);
        }
      }
    }
  }
  return result;
}
