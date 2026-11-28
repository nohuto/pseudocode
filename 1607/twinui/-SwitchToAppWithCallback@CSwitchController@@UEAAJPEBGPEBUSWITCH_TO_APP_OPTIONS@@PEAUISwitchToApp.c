/*
 * XREFs of ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1802B9A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFE98 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800E0348 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x18019F2F8 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x18019F7C0 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x18019F7E8 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationData@1@@Z @ 0x1802B9EF4 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUISwitchToAppCallback@@KPEAUActivationD.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1802B9FAC (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180590294 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppWithCallback(
        CSwitchController *this,
        const unsigned __int16 *a2,
        const struct SWITCH_TO_APP_OPTIONS *a3,
        struct ISwitchToAppCallback *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r12
  CSwitchController *v6; // rdi
  int ServerProcessWatcherForCaller; // ebx
  bool v12; // zf
  struct IImmersiveApplication **v13; // r9
  _QWORD *v14; // rax
  _DWORD v16[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  HWND__ v18[4]; // [rsp+50h] [rbp-20h] BYREF
  char v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF

  v5 = a5;
  v6 = (CSwitchController *)((char *)this - 64);
  v20 = 0LL;
  *a5 = 0LL;
  ServerProcessWatcherForCaller = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                    (CSwitchController::CDetectSwitchReentrancy *)&v20,
                                    (CSwitchController *)((char *)this - 64));
  if ( ServerProcessWatcherForCaller >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 4) + 56LL))(
      *((_QWORD *)this + 4),
      a2);
    v12 = *((_QWORD *)a3 + 4) == 0LL;
    v16[0] = *((_DWORD *)a3 + 4);
    v16[1] = *((_DWORD *)a3 + 5);
    v16[2] = *((_DWORD *)a3 + 6);
    v17 = 0LL;
    v19 = 0;
    *(_OWORD *)&v18[0].unused = 0LL;
    if ( !v12 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18[2].unused);
      CallerIdentity::FindApplication(*((CallerIdentity **)this - 7), *((struct IUnknown **)a3 + 4), &v18[2], v13);
    }
    a5 = 0LL;
    ServerProcessWatcherForCaller = CSwitchController::s_GetServerProcessWatcherForCaller((void **)&a5);
    if ( ServerProcessWatcherForCaller >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ServerProcessWatcherForCaller = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                        v6,
                                        *(_QWORD *)a3,
                                        *((_DWORD *)a3 + 2),
                                        a2,
                                        (struct IImmersiveMonitor **)&v17);
      if ( ServerProcessWatcherForCaller >= 0 )
      {
        ServerProcessWatcherForCaller = CSwitchController::_PrepareAppForActivation(
                                          v6,
                                          a2,
                                          a4,
                                          *((_DWORD *)a3 + 3),
                                          (struct CSwitchController::ActivationData *)v16);
        if ( ServerProcessWatcherForCaller >= 0 )
        {
          ServerProcessWatcherForCaller = CSwitchController::_SwitchToApp(
                                            (IUnknown **)v6,
                                            (struct CSwitchController::ActivationData *)v16);
          if ( ServerProcessWatcherForCaller >= 0 )
          {
            ServerProcessWatcherForCaller = CSwitchController::_LaunchApp(
                                              v6,
                                              (struct CSwitchController::ActivationData *)v16);
            if ( ServerProcessWatcherForCaller >= 0 )
            {
              v14 = a5;
              a5 = 0LL;
              *v5 = v14;
            }
          }
        }
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&a5);
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)v16);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v20);
  return (unsigned int)ServerProcessWatcherForCaller;
}
