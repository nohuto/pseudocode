/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800674C0 (-SubscribeToServices@TabletModeViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18006E96C (--0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090FD0 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C58F0 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800CE180 (-SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E2830 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x18015C310 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017A8B0 (-SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(unsigned __int64 this)
{
  int CallbackArray; // ebx
  struct IUnknown *v3; // r14
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int i; // edi
  CGITCallbackArray *v7; // rsi
  __int64 (__fastcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(TabletModeViewManager *, struct IServiceProvider *); // rax
  int v12; // eax
  CGITCallbackArray *v13; // rbx
  __int64 (__fastcall *v14)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v15; // eax
  int (*v16)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  int v17; // eax
  TabletModeViewManager *v19[2]; // [rsp+30h] [rbp-38h] BYREF
  IServiceProvider v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21[3]; // [rsp+50h] [rbp-18h] BYREF
  int v22; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+40h] BYREF
  struct IObjectArray *v24; // [rsp+B0h] [rbp+48h] BYREF
  CWRLObjectWithSite *v25; // [rsp+B8h] [rbp+50h] BYREF

  v19[1] = (TabletModeViewManager *)-2LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(this + 88), &v24);
  if ( CallbackArray >= 0 )
  {
    v3 = (struct IUnknown *)(this - 56);
    CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
      (CNonLockingImmersiveMonitor *)&v20,
      (struct IImmersiveMonitorInternal *)(this & ((unsigned __int128)-(__int128)(this - 56) >> 64)));
    GetCount = v24->lpVtbl->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v24, &v23);
    else
      Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v24, &v23);
    v22 = Count;
    CallbackArray = Count;
    for ( i = 0; v22 >= 0; CallbackArray = v22 )
    {
      if ( i >= v23 )
        break;
      v19[0] = 0LL;
      v7 = (CGITCallbackArray *)v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      v8 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
      if ( v8 == CGITCallbackArray::GetAt )
        v9 = CGITCallbackArray::GetAt(v7, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)v19);
      else
        v9 = v8(v7, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)v19);
      if ( v9 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(TabletModeViewManager *, struct IServiceProvider *))(*(_QWORD *)v19[0] + 32LL);
        if ( (char *)v11 == (char *)CRudeWindowManager::SubscribeToServices )
        {
          v12 = CRudeWindowManager::SubscribeToServices(v19[0], &v20);
        }
        else if ( (char *)v11 == (char *)FullScreenPositioner::SubscribeToServices )
        {
          v12 = FullScreenPositioner::SubscribeToServices(v19[0], &v20);
        }
        else if ( v11 == TabletModeViewManager::SubscribeToServices )
        {
          v12 = TabletModeViewManager::SubscribeToServices(v19[0], &v20);
        }
        else if ( (char *)v11 == (char *)CPerMonitorDesktopVisibilityService::SubscribeToServices )
        {
          v12 = CPerMonitorDesktopVisibilityService::SubscribeToServices(v19[0], &v20);
        }
        else if ( (char *)v11 == (char *)CLayoutManager::SubscribeToServices )
        {
          v12 = CLayoutManager::SubscribeToServices(v19[0], &v20);
        }
        else
        {
          v12 = v11(v19[0], &v20);
        }
        v22 = v12;
        CallbackArray = v12;
      }
      v25 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v13 = (CGITCallbackArray *)v24;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v25);
        v14 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
        v15 = v14 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(v13, i, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&v25)
            : v14(v13, i, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&v25);
        if ( v15 >= 0 )
        {
          v16 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*(_QWORD *)v25 + 24LL);
          if ( (char *)v16 == (char *)CWRLObjectWithSite::SetSite )
          {
            v17 = CWRLObjectWithSite::SetSite(v25, v3);
          }
          else if ( v16 == CWRLObjectWithGITSite::SetSite )
          {
            v17 = CWRLObjectWithGITSite::SetSite(v25, v3);
          }
          else if ( (char *)v16 == (char *)CLauncherTipContextMenu::SetSite )
          {
            v17 = CLauncherTipContextMenu::SetSite(v25, v3);
          }
          else
          {
            v17 = ((__int64 (__fastcall *)(CWRLObjectWithSite *, struct IUnknown *))v16)(v25, v3);
          }
          v22 = v17;
        }
      }
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v22,
        L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        (const unsigned __int16 *)0x3DA,
        v10,
        0LL);
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      ++i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  return (unsigned int)CallbackArray;
}
