/*
 * XREFs of ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x180067440 (-RegisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z.c)
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x18007C464 (-IsJointResizeEnabled@JointResize@@AEAA_NXZ.c)
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@Z @ 0x18009F50C (--$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::SubscribeToServices(JointResize *this, IServiceProvider *serviceProvider)
{
  HRESULT v4; // ebx
  IPriviledgedPositioner *ptr; // rcx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // r14
  IApplicationViewCollection *v7; // rcx
  HRESULT (__fastcall *v8)(IImmersiveSettingsCache *, IImmersiveSettingsCacheNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v9)(IImmersiveSettingsCache *, unsigned int); // r9
  HRESULT v10; // eax
  unsigned int v11; // esi
  WindowManagementEvents *v12; // rcx
  IWindowManagementJointResizeEvents *v13; // rdx
  __int64 (__fastcall *GetViewInFocus)(WindowManagementEvents *, IWindowManagementJointResizeEvents *); // rax
  int v15; // eax
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>);
  if ( v4 < 0 )
  {
    v17 = 129;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap60);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->gap60);
  if ( v4 < 0 )
  {
    v17 = 130;
    goto LABEL_19;
  }
  ptr = this->m_priviledgedPositioner.ptr_;
  if ( ptr )
  {
    this->m_priviledgedPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         (void **)&this->m_priviledgedPositioner);
  if ( v4 < 0 )
  {
    v17 = 131;
    goto LABEL_19;
  }
  p_m_viewCollection = &this->m_viewCollection;
  v7 = this->m_viewCollection.ptr_;
  if ( v7 )
  {
    p_m_viewCollection->ptr_ = 0LL;
    v7->Release(v7);
  }
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
         &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
         (void **)&this->m_viewCollection);
  if ( v4 < 0 )
  {
    v17 = 132;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_snapComponent);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_ImmersiveSettingsCache,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (void **)&this->m_snapComponent);
  if ( v4 < 0 )
  {
    v17 = 133;
    goto LABEL_19;
  }
  v10 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),JointResize *>(
          (SmartCookie *)&this->m_previousPosition,
          (IImmersiveSettingsCache *)this->m_snapComponent.ptr_,
          v8,
          v9,
          (JointResize *)((char *)this - 16));
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !JointResize::IsJointResizeEnabled((JointResize *)((char *)this - 16)) )
      return 0LL;
    v12 = (WindowManagementEvents *)p_m_viewCollection->ptr_;
    v13 = (IWindowManagementJointResizeEvents *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (JointResize *)16));
    GetViewInFocus = (__int64 (__fastcall *)(WindowManagementEvents *, IWindowManagementJointResizeEvents *))p_m_viewCollection->ptr_->GetViewInFocus;
    v15 = GetViewInFocus == WindowManagementEvents::RegisterJointResize
        ? WindowManagementEvents::RegisterJointResize(v12, v13)
        : GetViewInFocus(v12, v13);
    v4 = v15;
    if ( v15 >= 0 )
      return 0LL;
    v17 = 142;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x8Au, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v10);
  return v11;
}
