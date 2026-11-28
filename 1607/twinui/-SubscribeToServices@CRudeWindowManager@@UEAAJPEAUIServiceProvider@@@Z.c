/*
 * XREFs of ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C58F0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C5E14 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18010CE60 (-GetLock@CGlobalRudeWindowManager@@UEAA-AV-$shared_ptr@Vsrwlock@wil@@@std@@XZ.c)
 *     ?GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ @ 0x18010CEB0 (-GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRudeWindowManager::SubscribeToServices(CRudeWindowManager *this, IUnknown **a2)
{
  void **v4; // rdi
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT Service; // eax
  unsigned __int32 v7; // edi
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  void **v9; // r9
  HRESULT v10; // eax
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  __int64 (__fastcall *v14)(CGlobalRudeWindowManager *, _BYTE *); // rax
  __int64 Lock; // rax
  __int64 (*v16)(void); // rax
  unsigned int TaskPoolContext; // eax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-38h]
  _BYTE v21[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v22; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CGlobalRudeWindowManager *v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = (void **)((char *)this + 168);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  v5 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v5 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &IID_IGlobalRudeWindowNotificationService,
                &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                v4);
  else
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v5)(
                a2,
                &IID_IGlobalRudeWindowNotificationService,
                &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                v4);
  v7 = Service;
  if ( Service < 0 )
  {
    v19 = 58LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      (const char *)v7,
      v20);
    return v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v8 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  v9 = (void **)((char *)this + 160);
  if ( (char *)v8 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v10 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            (const struct _GUID *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v9);
  else
    v10 = ((__int64 (__fastcall *)(IUnknown **, SID *, GUID *, void **))v8)(
            a2,
            &SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v9);
  v7 = v10;
  if ( v10 < 0 )
  {
    v19 = 59LL;
    goto LABEL_23;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v11 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v11 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v12 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &IID_IGlobalRudeWindowManager,
            &GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
            (void **)&v24);
  else
    v12 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, CGlobalRudeWindowManager **))v11)(
            a2,
            &IID_IGlobalRudeWindowManager,
            &GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
            &v24);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      (const char *)(unsigned int)v12,
      v20);
  }
  else
  {
    v14 = *(__int64 (__fastcall **)(CGlobalRudeWindowManager *, _BYTE *))(*(_QWORD *)v24 + 24LL);
    if ( (char *)v14 == (char *)CGlobalRudeWindowManager::GetLock )
      Lock = CGlobalRudeWindowManager::GetLock(v24, v21);
    else
      Lock = v14(v24, v21);
    std::shared_ptr<wil::srwlock>::operator=((char *)this + 184, Lock);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v16 = *(__int64 (**)(void))(*(_QWORD *)v24 + 32LL);
    if ( (char *)v16 == (char *)CGlobalRudeWindowManager::GetTaskPoolContext )
      TaskPoolContext = CGlobalRudeWindowManager::GetTaskPoolContext(v24);
    else
      TaskPoolContext = v16();
    *((_DWORD *)this + 38) = TaskPoolContext;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v13;
}
