/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180075240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetMode@CImmersiveMode@@UEAAJPEAW4IMM_SYSTEM_MODE@@@Z @ 0x1800B8380 (-GetMode@CImmersiveMode@@UEAAJPEAW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x1801A4EF0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::PerformDelayedInitialization(CImmersiveMonitorManager *this)
{
  char *v2; // rcx
  CImmersiveProxyMonitor *v3; // rbx
  void **GITSitePtr; // rdi
  HRESULT v5; // edi
  enum IMM_SYSTEM_MODE *v6; // rdx
  __int64 (__fastcall *v7)(CImmersiveMode *__hidden, enum IMM_SYSTEM_MODE *); // rax
  int v8; // eax
  int v9; // r14d
  _DWORD *v10; // rax
  __int64 (__fastcall *v11)(CImmersiveProxyMonitor *); // rax
  HRESULT v12; // eax
  int v13; // r14d
  _DWORD *v14; // rax
  CImmersiveMonitor *v15; // rcx
  __int64 v16; // r8
  __int64 (__fastcall *v17)(CImmersiveMonitor *); // rax
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  __int64 (__fastcall *v21)(unsigned __int64); // rax
  int v22; // eax
  __int64 (__fastcall *v23)(CImmersiveProxyMonitor *); // rax
  HRESULT v24; // eax
  char *v26; // [rsp+28h] [rbp-18h] BYREF
  int v27; // [rsp+30h] [rbp-10h]
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveProxyMonitor *v29; // [rsp+78h] [rbp+38h] BYREF
  void *v30; // [rsp+80h] [rbp+40h] BYREF

  if ( this == (CImmersiveMonitorManager *)72 )
    v2 = 0LL;
  else
    v2 = (char *)this + 64;
  v26 = v2;
  v27 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v2);
  v3 = (CImmersiveProxyMonitor *)**((_QWORD **)this + 36);
  v29 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v29);
  ppvOut = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CImmersiveMonitorManager *)((char *)this - 48), &v30);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &IID_IImmersiveSystemMode,
         &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
  if ( v5 >= 0 )
  {
    v6 = (CImmersiveMonitorManager *)((char *)this + 296);
    v7 = *(__int64 (__fastcall **)(CImmersiveMode *__hidden, enum IMM_SYSTEM_MODE *))(*(_QWORD *)ppvOut + 24LL);
    v8 = v7 == CImmersiveMode::GetMode
       ? CImmersiveMode::GetMode((CImmersiveMode *)ppvOut, v6)
       : v7((CImmersiveMode *)ppvOut, v6);
    v5 = v8;
    if ( v8 >= 0 )
    {
      if ( v3 )
      {
        v9 = 0;
        do
        {
          v10 = (_DWORD *)*((_QWORD *)this + 16);
          if ( v10 )
            LODWORD(v10) = *v10;
          if ( v9 >= (int)v10 )
            break;
          v19 = *((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 16), v9) + 2);
          v21 = *(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v19 + 192LL);
          v22 = v21 == CImmersiveMonitor::SubscribeToServices
              ? CImmersiveMonitor::SubscribeToServices(v19)
              : ((__int64 (__fastcall *)(unsigned __int64, __int64 (__fastcall *)(unsigned __int64), __int64))v21)(
                  v19,
                  CImmersiveMonitor::SubscribeToServices,
                  v20);
          v5 = v22;
          ++v9;
        }
        while ( v22 >= 0 );
        if ( v5 >= 0 )
        {
          v11 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *))(*(_QWORD *)v3 + 192LL);
          if ( v11 == CImmersiveProxyMonitor::SubscribeToServices )
            v12 = CImmersiveProxyMonitor::SubscribeToServices(v3);
          else
            v12 = v11(v3);
          v5 = v12;
        }
        v13 = 0;
        if ( v5 >= 0 )
        {
          do
          {
            v14 = (_DWORD *)*((_QWORD *)this + 16);
            if ( v14 )
              LODWORD(v14) = *v14;
            if ( v13 >= (int)v14 )
              break;
            v15 = (CImmersiveMonitor *)*((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 16), v13) + 2);
            v17 = *(__int64 (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v15 + 200LL);
            v18 = v17 == CImmersiveMonitor::PerformDelayedInitialization
                ? CImmersiveMonitor::PerformDelayedInitialization(v15)
                : ((__int64 (__fastcall *)(CImmersiveMonitor *, __int64 (__fastcall *)(CImmersiveMonitor *), __int64))v17)(
                    v15,
                    CImmersiveMonitor::PerformDelayedInitialization,
                    v16);
            v5 = v18;
            ++v13;
          }
          while ( v18 >= 0 );
          if ( v5 >= 0 )
          {
            v23 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *))(*(_QWORD *)v3 + 200LL);
            if ( v23 == CImmersiveProxyMonitor::PerformDelayedInitialization )
              v24 = CImmersiveProxyMonitor::PerformDelayedInitialization(v3);
            else
              v24 = v23(v3);
            v5 = v24;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v26);
  return (unsigned int)v5;
}
