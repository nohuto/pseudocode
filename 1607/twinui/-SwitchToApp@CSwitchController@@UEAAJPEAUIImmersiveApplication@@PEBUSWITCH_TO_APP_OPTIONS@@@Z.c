/*
 * XREFs of ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1802B9930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFE98 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x18019F2F8 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x18019F7C0 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x18019F7E8 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1802B9C4C (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802B9E34 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonito_ea_1802B9E34.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180590294 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToApp(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        const struct SWITCH_TO_APP_OPTIONS *a3)
{
  CSwitchController *v3; // rdi
  int MonitorForAppSwitchWithPreference; // ebx
  int v8; // eax
  bool v9; // zf
  struct IImmersiveApplication **v10; // r9
  int v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+34h] [rbp-3Ch]
  int v14; // [rsp+38h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  HWND__ v16[4]; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+20h] BYREF

  v18 = 0LL;
  v3 = (CSwitchController *)((char *)this - 64);
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v18,
                                        (CSwitchController *)((char *)this - 64));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 4) + 48LL))(
      *((_QWORD *)this + 4),
      a2);
    v8 = *((_DWORD *)a3 + 4);
    v13 = 0;
    v12 = v8;
    v14 = *((_DWORD *)a3 + 6);
    v15 = 0LL;
    v17 = 0;
    *(_OWORD *)&v16[0].unused = 0LL;
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)&v15 + 1, (__int64)a2);
    v9 = *((_QWORD *)a3 + 4) == 0LL;
    v13 = *((_DWORD *)a3 + 5);
    if ( !v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16[2].unused);
      CallerIdentity::FindApplication(*((CallerIdentity **)this - 7), *((struct IUnknown **)a3 + 4), &v16[2], v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          v3,
                                          *(_QWORD *)a3,
                                          *((unsigned int *)a3 + 2),
                                          a2,
                                          &v15);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      CSwitchController::_CheckSmartRestart(v3, a2);
      MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                            (IUnknown **)v3,
                                            (struct CSwitchController::ActivationData *)&v12);
      if ( MonitorForAppSwitchWithPreference >= 0 )
        MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                              v3,
                                              (struct CSwitchController::ActivationData *)&v12);
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v12);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v18);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
