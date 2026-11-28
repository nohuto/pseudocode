/*
 * XREFs of ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180074430 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ @ 0x1800B6FCC (-_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ.c)
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1801364FC (-s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@P.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180136664 (-InternalRelease@-$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMode::CompleteInitialization(
        CImmersiveMode *this,
        struct IFallbackWindow *a2,
        struct IImmersiveMonitorManager *a3)
{
  PVOID *v6; // r15
  char *v7; // rcx
  signed int Instance; // edi
  struct IImmersiveMonitorNotification *v9; // rdi
  const struct _GUID *v10; // rdx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v13; // eax
  __int64 (__fastcall *v14)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  int MonitorArray; // eax
  unsigned int v16; // r14d
  CEnumerableObjectCollection *v17; // rdi
  __int64 (__fastcall *v18)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v19; // eax
  __int64 (__fastcall *v20)(CImmersiveMonitor *, int *); // rax
  int v21; // eax
  struct IImmersiveMonitorNotification *v23; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveMonitorManager *v24[2]; // [rsp+38h] [rbp-30h] BYREF
  char *v25; // [rsp+48h] [rbp-20h] BYREF
  int v26; // [rsp+50h] [rbp-18h]
  __int64 v27; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+40h] BYREF
  CImmersiveMonitor *v29; // [rsp+B0h] [rbp+48h] BYREF
  struct IObjectArray *v30; // [rsp+B8h] [rbp+50h] BYREF

  v24[1] = (CImmersiveMonitorManager *)-2LL;
  v6 = (PVOID *)((char *)this - 72);
  if ( this == (CImmersiveMode *)72 )
    v7 = 0LL;
  else
    v7 = (char *)this + 64;
  v25 = v7;
  v26 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  if ( *((struct IFallbackWindow **)this + 28) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IFallbackWindow *))(*(_QWORD *)a2 + 8LL))(a2);
    v27 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  }
  v24[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v24);
  Instance = (**(__int64 (__fastcall ***)(struct IImmersiveMonitorManager *, GUID *, CImmersiveMonitorManager **))a3)(
               a3,
               &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
               v24);
  if ( Instance >= 0 )
  {
    v23 = 0LL;
    v9 = (CImmersiveMode *)((char *)this + 32);
    if ( !v6 )
      v9 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v23);
    Instance = CMonitorNotificationHelper::s_CreateInstance(v9, v10, (void **)&v23);
    if ( Instance >= 0 )
    {
      v11 = (unsigned int *)((char *)this + 240);
      v12 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v24[0] + 24LL);
      v13 = v12 == CImmersiveMonitorManager::Register
          ? CImmersiveMonitorManager::Register(v24[0], (struct IUnknown *)v23, v11)
          : v12(v24[0], (struct IUnknown *)v23, v11);
      Instance = v13;
      if ( v13 >= 0 )
      {
        Instance = CImmersiveMode::_RegisterForLauncherVisibilityNotifications(v6);
        if ( Instance >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
          v14 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)a3 + 112LL);
          if ( v14 == CImmersiveMonitorManager::GetMonitorArray )
            MonitorArray = CImmersiveMonitorManager::GetMonitorArray(a3, &v30);
          else
            MonitorArray = v14(a3, &v30);
          Instance = MonitorArray;
          if ( MonitorArray >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v30->lpVtbl->GetCount)(v30, &v28);
            if ( Instance >= 0 )
            {
              v16 = 0;
              do
              {
                if ( v16 >= v28 )
                  break;
                v29 = 0LL;
                v17 = (CEnumerableObjectCollection *)v30;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                v18 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v17 + 32LL);
                if ( v18 == CEnumerableObjectCollection::GetAt )
                  v19 = CEnumerableObjectCollection::GetAt(
                          v17,
                          v16,
                          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                          (void **)&v29);
                else
                  v19 = v18(v17, v16, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v29);
                Instance = v19;
                if ( v19 >= 0 )
                {
                  v20 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)v29 + 48LL);
                  v21 = v20 == CImmersiveMonitor::IsConnected
                      ? CImmersiveMonitor::IsConnected(v29, (int *)&v27)
                      : v20(v29, (int *)&v27);
                  Instance = v21;
                  if ( v21 >= 0 )
                  {
                    if ( (_DWORD)v27 )
                      CImmersiveMode::_RegisterDesktopVisibilitySource((CImmersiveMode *)v6, (IUnknown *)v29);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                ++v16;
              }
              while ( Instance >= 0 );
            }
          }
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
        }
      }
    }
    Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v23);
    if ( Instance >= 0 )
    {
      *((_BYTE *)this + 112) = 1;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DAMVisibility",
                  L"Enabled",
                  0,
                  (int *)&v27) >= 0 )
        *((_BYTE *)this + 112) = (_DWORD)v27 != 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v24);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v25);
  return (unsigned int)Instance;
}
