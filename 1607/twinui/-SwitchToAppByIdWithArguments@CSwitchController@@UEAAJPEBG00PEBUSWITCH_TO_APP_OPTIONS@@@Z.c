/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z @ 0x1800DE650 (-RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBG@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x1800DFE64 (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFE98 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x1800E0138 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800E0348 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     Template_zzzq @ 0x180195E5C (Template_zzzq.c)
 *     Template_zzz @ 0x1801970F0 (Template_zzz.c)
 *     ??1ActivationData@CSwitchController@@QEAA@XZ @ 0x18019F2F8 (--1ActivationData@CSwitchController@@QEAA@XZ.c)
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x18019F7C0 (-BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z.c)
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ @ 0x18019F7E8 (--1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180590294 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CActivationLayoutPreferences **this,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        const struct SWITCH_TO_APP_OPTIONS *a5)
{
  const WCHAR *v5; // r12
  unsigned __int16 *v6; // r14
  const WCHAR *v10; // r9
  int v11; // edx
  int v12; // ecx
  int MonitorForAppSwitchWithPreference; // ebx
  CActivationLayoutPreferences *v14; // rcx
  __int64 (__fastcall *v15)(CActivationLayoutPreferences *, const unsigned __int16 *); // rax
  const struct SWITCH_TO_APP_OPTIONS *v16; // r14
  bool v17; // zf
  unsigned int v18; // eax
  struct IImmersiveApplication **v20; // r9
  struct CSwitchController::ActivationData *v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h]
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  HWND__ v26[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]
  __int64 v28; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v29; // [rsp+C8h] [rbp+58h]

  v29 = a4;
  v5 = &pszDefault;
  v6 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v10 = &pszDefault;
    if ( a3 )
      v10 = a3;
    Template_zzz(this, &SwitchToAppByIdWithArguments_Start, a2, v10, a4);
  }
  v28 = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v28,
                                        (struct CSwitchController *)(this - 8));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v14 = this[4];
    v15 = *(__int64 (__fastcall **)(CActivationLayoutPreferences *, const unsigned __int16 *))(*(_QWORD *)v14 + 56LL);
    if ( v15 == CActivationLayoutPreferences::RevokePendingLaunchByTargetId )
      CActivationLayoutPreferences::RevokePendingLaunchByTargetId(v14, a2);
    else
      v15(v14, a2);
    v16 = a5;
    LOBYTE(v27) = 0;
    v25 = 0LL;
    v17 = *((_QWORD *)a5 + 4) == 0LL;
    v23 = *((_QWORD *)a5 + 2);
    LODWORD(v24) = *((_DWORD *)a5 + 6);
    *(_OWORD *)&v26[0].unused = 0LL;
    if ( !v17 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26[2].unused);
      CallerIdentity::FindApplication(*(this - 7), *((struct IUnknown **)v16 + 4), &v26[2], v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (CSwitchController *)(this - 8),
                                          *(_QWORD *)v16,
                                          *((_DWORD *)v16 + 2),
                                          a2,
                                          (struct IImmersiveMonitor **)&v25);
    if ( MonitorForAppSwitchWithPreference < 0 )
    {
      v6 = v29;
    }
    else
    {
      v18 = *((_DWORD *)v16 + 3);
      v6 = v29;
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (CSwitchController *)(this - 8),
                                            a2,
                                            (const unsigned __int16 *)a3,
                                            (const WCHAR *)v29,
                                            v18,
                                            (struct CSwitchController::ActivationData *)&v23);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        CSwitchController::_CheckSmartRestart((CSwitchController *)(this - 8), a2);
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 8,
                                              (struct CSwitchController::ActivationData *)&v23);
        if ( MonitorForAppSwitchWithPreference >= 0 )
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                (CSwitchController *)(this - 8),
                                                (struct CSwitchController::ActivationData *)&v23);
      }
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    LODWORD(v22) = MonitorForAppSwitchWithPreference;
    if ( a3 )
      LODWORD(v5) = (_DWORD)a3;
    Template_zzzq(
      v12,
      v11,
      (_DWORD)a2,
      (_DWORD)v5,
      (__int64)v6,
      v22,
      v23,
      v24,
      v25,
      *(_QWORD *)&v26[0].unused,
      *(_QWORD *)&v26[2].unused,
      v27);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v28);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
