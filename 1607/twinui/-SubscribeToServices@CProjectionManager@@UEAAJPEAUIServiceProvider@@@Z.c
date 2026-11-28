/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180164730
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  struct IUnknown *v6; // rdx
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v9; // eax
  __int64 v10; // r9
  struct IUnknown *v11; // rdx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v20; // [rsp+68h] [rbp+38h] BYREF
  CImmersiveMonitorManager *v21; // [rsp+70h] [rbp+40h] BYREF
  CApplicationManager *v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v21);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v20,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v4,
         0LL) )
  {
    if ( this == (CProjectionManager *)56 )
      v6 = 0LL;
    else
      v6 = (struct IUnknown *)((char *)this + 56);
    v7 = (unsigned int *)((char *)this + 176);
    v8 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v21 + 24LL);
    if ( v8 == CImmersiveMonitorManager::Register )
      v9 = CImmersiveMonitorManager::Register(v21, v6, v7);
    else
      v9 = v8(v21, v6, v7);
    v20 = v9;
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v20,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v5,
         0LL) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))a2->QueryService)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v22);
    if ( v20 >= 0 )
    {
      if ( this == (CProjectionManager *)56 )
        v11 = 0LL;
      else
        v11 = (struct IUnknown *)((char *)this + 72);
      v12 = (unsigned int *)((char *)this + 180);
      v13 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v22 + 24LL);
      if ( v13 == CApplicationManager::Register )
        v14 = CApplicationManager::Register(v22, v11, v12);
      else
        v14 = v13(v22, v11, v12);
      v20 = v14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v20,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v10,
         0LL) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    v20 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, char *))v21)(
            v21,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 184);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v20,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v15,
         0LL) )
  {
    v17 = *((_QWORD *)this + 24);
    if ( v17 )
    {
      *((_QWORD *)this + 24) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IAppViewManager,
            &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v20,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v16,
         0LL) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
    v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
            a2,
            &SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 200);
  }
  else
  {
    v18 = v20;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  return v18;
}
