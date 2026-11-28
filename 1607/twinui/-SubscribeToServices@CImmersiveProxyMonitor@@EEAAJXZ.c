/*
 * XREFs of ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E2830 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18015B3F0 (-SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x18015C310 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::SubscribeToServices(CImmersiveProxyMonitor *this)
{
  int CallbackArray; // ebx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int v4; // eax
  unsigned int i; // edi
  CGITCallbackArray *v6; // r14
  __int64 (__fastcall *v7)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  struct IServiceProvider *v9; // rdx
  int (*v10)(CLayoutManager *__hidden, struct IServiceProvider *); // rax
  CGITCallbackArray *v11; // r14
  __int64 (__fastcall *v12)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v13; // eax
  struct IUnknown *v14; // rdx
  int (*v15)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  int v16; // eax
  int v17; // eax
  unsigned int v19; // [rsp+80h] [rbp+38h] BYREF
  struct IObjectArray *v20; // [rsp+88h] [rbp+40h] BYREF
  CWRLObjectWithSite *v21; // [rsp+90h] [rbp+48h] BYREF
  CLayoutManager *v22; // [rsp+98h] [rbp+50h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CImmersiveProxyMonitor *)((char *)this + 88), &v20);
  if ( CallbackArray >= 0 )
  {
    GetCount = v20->lpVtbl->GetCount;
    v4 = (char *)GetCount == (char *)CGITCallbackArray::GetCount
       ? CGITCallbackArray::GetCount((CGITCallbackArray *)v20, &v19)
       : ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v20, &v19);
    CallbackArray = v4;
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v19 )
        break;
      v22 = 0LL;
      v6 = (CGITCallbackArray *)v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v22);
      else
        v8 = v7(v6, i, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v22);
      if ( v8 >= 0 )
      {
        if ( this == (CImmersiveProxyMonitor *)56 )
          v9 = 0LL;
        else
          v9 = (struct IServiceProvider *)((char *)this + 56);
        v10 = *(int (**)(CLayoutManager *__hidden, struct IServiceProvider *))(*(_QWORD *)v22 + 32LL);
        if ( v10 == CLayoutManager::SubscribeToServices )
        {
          v17 = CLayoutManager::SubscribeToServices(v22, v9);
        }
        else if ( v10 == CBackstackManager::SubscribeToServices )
        {
          v17 = CBackstackManager::SubscribeToServices(v22, v9);
        }
        else
        {
          v17 = ((__int64 (__fastcall *)(CLayoutManager *, struct IServiceProvider *))v10)(v22, v9);
        }
        CallbackArray = v17;
      }
      v21 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v11 = (CGITCallbackArray *)v20;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v21);
        v12 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v11 + 32LL);
        v13 = v12 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(v11, i, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&v21)
            : v12(v11, i, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&v21);
        if ( v13 >= 0 )
        {
          v14 = (struct IUnknown *)((char *)this - 56);
          v15 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*(_QWORD *)v21 + 24LL);
          if ( v15 == CWRLObjectWithGITSite::SetSite )
          {
            v16 = CWRLObjectWithGITSite::SetSite(v21, v14);
          }
          else if ( (char *)v15 == (char *)CWRLObjectWithSite::SetSite )
          {
            v16 = CWRLObjectWithSite::SetSite(v21, v14);
          }
          else
          {
            v16 = ((__int64 (__fastcall *)(CWRLObjectWithSite *, struct IUnknown *))v15)(v21, v14);
          }
          CallbackArray = v16;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  return (unsigned int)CallbackArray;
}
