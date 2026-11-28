/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800E2940 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformDelayedInitialization@CBackstackManager@@UEAAJXZ @ 0x18015AA70 (-PerformDelayedInitialization@CBackstackManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::PerformDelayedInitialization(CImmersiveProxyMonitor *this)
{
  int CallbackArray; // ebx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int i; // edi
  int v6; // eax
  __int64 v7; // r9
  CGITCallbackArray *v8; // rsi
  __int64 (__fastcall *v9)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v10; // eax
  __int64 (*v11)(void); // rax
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+30h] BYREF
  CBackstackManager *v16; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v17; // [rsp+88h] [rbp+40h] BYREF

  v13[1] = -2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CImmersiveProxyMonitor *)((char *)this + 88), &v17);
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
      v8 = (CGITCallbackArray *)v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v9 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
      if ( v9 == CGITCallbackArray::GetAt )
        v10 = CGITCallbackArray::GetAt(v8, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v16);
      else
        v10 = v9(v8, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v16);
      if ( v10 >= 0 )
      {
        v11 = *(__int64 (**)(void))(*(_QWORD *)v16 + 40LL);
        if ( (char *)v11 == (char *)CBackstackManager::PerformDelayedInitialization )
        {
          v6 = CBackstackManager::PerformDelayedInitialization(v16);
        }
        else if ( (char *)v11 == (char *)CLayoutManager::PerformDelayedInitialization )
        {
          v6 = CLayoutManager::PerformDelayedInitialization(v16);
        }
        else
        {
          v6 = v11();
        }
        v14 = v6;
        v13[0] = i;
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v14,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          (const unsigned __int16 *)0x6B8,
          v7,
          (struct CCriticalFailureHandler *)v13);
        CallbackArray = v14;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return (unsigned int)CallbackArray;
}
