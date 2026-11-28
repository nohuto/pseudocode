/*
 * XREFs of ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E9080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerMonitorShellPositionerManager::SubscribeToServices(
        PerMonitorShellPositionerManager *this,
        IUnknown **a2)
{
  void **v2; // rdi
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT Service; // eax
  unsigned __int32 v7; // esi
  void **v8; // r9
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v10; // eax
  void **v11; // r9
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v13; // eax
  void **v14; // r9
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v16; // eax
  __int64 *v17; // rbp
  HRESULT (__cdecl *v18)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 64);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  v5 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v5 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e,
                &GUID_32f80843_534b_4744_9545_be51824a3251,
                v2);
  else
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v5)(
                a2,
                &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e,
                &GUID_32f80843_534b_4744_9545_be51824a3251,
                v2);
  v7 = Service;
  if ( Service < 0 )
  {
    v22 = 38LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
      (const char *)v7,
      v23);
    return v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  v8 = (void **)((char *)this + 72);
  v9 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v9 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v10 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v8);
  else
    v10 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v9)(
            a2,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v8);
  v7 = v10;
  if ( v10 < 0 )
  {
    v22 = 39LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  v11 = (void **)((char *)this + 88);
  v12 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v11);
  else
    v13 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v12)(
            a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v11);
  v7 = v13;
  if ( v13 < 0 )
  {
    v22 = 40LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  v14 = (void **)((char *)this + 96);
  v15 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &IID_ILockScreenAppPositioner,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v14);
  else
    v16 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v15)(
            a2,
            &IID_ILockScreenAppPositioner,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v14);
  v7 = v16;
  if ( v16 < 0 )
  {
    v22 = 41LL;
    goto LABEL_22;
  }
  v17 = (__int64 *)((char *)this + 80);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
  v18 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v18 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v19 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            (void **)v17);
  else
    v19 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, __int64 *))v18)(
            a2,
            &GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250,
            &GUID_32f80843_534b_4744_9545_be51824a3251,
            v17);
  v20 = v19;
  if ( v19 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
    (const char *)(unsigned int)v19,
    v23);
  return v20;
}
