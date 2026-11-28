/*
 * XREFs of ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z @ 0x18007A83C
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18006EF30 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A5AC (-_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?GetPerMonitorComponentCount@CImmersiveShellCreationBehavior@@UEAAJHPEAI@Z @ 0x18015D020 (-GetPerMonitorComponentCount@CImmersiveShellCreationBehavior@@UEAAJHPEAI@Z.c)
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x18015D060 (-CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_CreatePerMonitorComponents(
        CApplicationManager *this,
        struct IServiceProvider *a2,
        struct IImmersiveMonitor *a3)
{
  CApplicationManager *v5; // rbx
  HWND v6; // rdx
  __int64 (__fastcall *v7)(CImmersiveProxyMonitor *, struct IUnknown *); // rax
  unsigned int v8; // eax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 (__fastcall *v11)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int *); // rax
  unsigned int PerMonitorComponentCount; // eax
  __int64 v13; // r9
  unsigned int i; // ebx
  CImmersiveShellCreationBehavior *v15; // rsi
  __int64 (__fastcall *v16)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int, const struct _GUID *, void **); // rax
  unsigned int PerMonitorComponent; // eax
  __int64 v18; // r9
  __int64 (__fastcall *v19)(CImmersiveProxyMonitor *, struct IUnknown *); // rax
  unsigned int v20; // eax
  CImmersiveShellCreationBehavior *v22; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v23[2]; // [rsp+38h] [rbp-28h] BYREF
  CApplicationManager *v24; // [rsp+48h] [rbp-18h] BYREF
  int v25; // [rsp+50h] [rbp-10h]
  unsigned int v26; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+40h] BYREF
  struct IUnknown *v28; // [rsp+A8h] [rbp+48h] BYREF

  v23[1] = (struct IUnknown *)-2LL;
  v5 = this;
  if ( this )
    this = (CApplicationManager *)((char *)this + 328);
  v24 = this;
  v25 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(this);
  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  CApplicationManager::_IWMFromWindow(v5, v6, &GUID_611aa8fe_b694_4129_86af_2c2553fff785, (void **)v23);
  v7 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *, struct IUnknown *))(*(_QWORD *)a3 + 32LL);
  if ( v7 == CImmersiveProxyMonitor::ConnectObject )
    v8 = CImmersiveProxyMonitor::ConnectObject(a3, v23[0]);
  else
    v8 = v7(a3, v23[0]);
  v26 = v8;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v26,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x11AC,
         v9,
         0LL) )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveShellCreationBehavior **))a2->QueryService)(
            a2,
            &IID_IImmersiveShellCreationBehavior,
            &GUID_5d6c0d20_18bb_403c_becf_46e01ee3bfe4,
            &v22);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v26,
           L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
           (const unsigned __int16 *)0x11B0,
           v10,
           0LL) )
    {
      v11 = *(__int64 (__fastcall **)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int *))(*(_QWORD *)v22 + 72LL);
      if ( v11 == CImmersiveShellCreationBehavior::GetPerMonitorComponentCount )
        PerMonitorComponentCount = CImmersiveShellCreationBehavior::GetPerMonitorComponentCount(v22, 0, &v27);
      else
        PerMonitorComponentCount = v11(v22, 0, &v27);
      v26 = PerMonitorComponentCount;
      for ( i = 0;
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v26,
              L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const unsigned __int16 *)0x11B5,
              v13,
              0LL)
         && i < v27;
            ++i )
      {
        v28 = 0LL;
        v15 = v22;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
        v16 = *(__int64 (__fastcall **)(CImmersiveShellCreationBehavior *__hidden, int, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v15 + 80LL);
        if ( v16 == CImmersiveShellCreationBehavior::CreatePerMonitorComponent )
          PerMonitorComponent = CImmersiveShellCreationBehavior::CreatePerMonitorComponent(
                                  v15,
                                  0,
                                  i,
                                  &GUID_00000000_0000_0000_c000_000000000046,
                                  (void **)&v28);
        else
          PerMonitorComponent = v16(v15, 0, i, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v28);
        v26 = PerMonitorComponent;
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v26,
               L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
               (const unsigned __int16 *)0x11BE,
               v18,
               0LL) )
        {
          v19 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *, struct IUnknown *))(*(_QWORD *)a3 + 32LL);
          if ( v19 == CImmersiveProxyMonitor::ConnectObject )
            v20 = CImmersiveProxyMonitor::ConnectObject(a3, v28);
          else
            v20 = v19(a3, v28);
          v26 = v20;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v24);
  return v26;
}
