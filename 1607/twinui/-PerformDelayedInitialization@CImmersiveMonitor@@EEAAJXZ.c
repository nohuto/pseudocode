/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ @ 0x18006D1A0 (-PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18006FF00 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ @ 0x180091330 (-PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800E2940 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  int CallbackArray; // ebx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int i; // edi
  CGITCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  __int64 (*v9)(void); // rax
  int v10; // eax
  __int64 v11; // r9
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+30h] BYREF
  TabletModePositioner *v16; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v17; // [rsp+88h] [rbp+40h] BYREF

  v13[1] = -2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CImmersiveMonitor *)((char *)this + 88), &v17);
  if ( CallbackArray >= 0 )
  {
    GetCount = v17->lpVtbl->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v17, &v15);
    else
      Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v17, &v15);
    CallbackArray = Count;
    for ( i = 0; CallbackArray >= 0 && i < v15; ++i )
    {
      v16 = 0LL;
      v6 = (CGITCallbackArray *)v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v16);
      else
        v8 = v7(v6, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v16);
      if ( v8 >= 0 )
      {
        v9 = *(__int64 (**)(void))(*(_QWORD *)v16 + 40LL);
        if ( (char *)v9 == (char *)FullScreenPositioner::PerformDelayedInitialization )
        {
          v10 = FullScreenPositioner::PerformDelayedInitialization(v16);
        }
        else if ( (char *)v9 == (char *)TabletModePositioner::PerformDelayedInitialization )
        {
          v10 = TabletModePositioner::PerformDelayedInitialization(v16);
        }
        else if ( (char *)v9 == (char *)CEdgeUiManager::PerformDelayedInitialization )
        {
          v10 = CEdgeUiManager::PerformDelayedInitialization((IUnknown **)v16);
        }
        else if ( (char *)v9 == (char *)CLayoutManager::PerformDelayedInitialization )
        {
          v10 = CLayoutManager::PerformDelayedInitialization(v16);
        }
        else
        {
          v10 = v9();
        }
        v14 = v10;
        v13[0] = i;
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v14,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          (const unsigned __int16 *)0x3EF,
          v11,
          (struct CCriticalFailureHandler *)v13);
        CallbackArray = v14;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return (unsigned int)CallbackArray;
}
