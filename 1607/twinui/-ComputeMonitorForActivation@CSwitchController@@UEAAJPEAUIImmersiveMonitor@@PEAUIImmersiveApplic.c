/*
 * XREFs of ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x1800E06A0
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsApplicationVisibleSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18007C060 (-IsApplicationVisibleSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE6A0 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1802B95E4 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 __fastcall CSwitchController::ComputeMonitorForActivation(
        __int64 a1,
        __int64 a2,
        CApplicationManager *a3,
        struct IImmersiveApplication *a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // r15
  __int64 v8; // rbx
  __int64 (__fastcall *v12)(CApplicationManager *, struct IImmersiveApplication *, int *); // rax
  int v14; // edi
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, LPCWSTR *, struct PENDING_APP_LAUNCH **); // rax
  int PendingLaunchByTargetApp; // eax
  PENDING_APP_INFO *v17; // rsi
  PENDING_APP_INFO *v18; // [rsp+20h] [rbp-20h] BYREF
  CActivationLayoutPreferences *v19; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF

  v6 = a6;
  v8 = 0LL;
  v20[0] = 0LL;
  *a6 = 0LL;
  v12 = *(__int64 (__fastcall **)(CApplicationManager *, struct IImmersiveApplication *, int *))(*(_QWORD *)a3 + 80LL);
  if ( v12 == CApplicationManager::IsApplicationVisibleSafe )
    CApplicationManager::IsApplicationVisibleSafe(a3, a4, (int *)&a6);
  else
    v12(a3, a4, (int *)&a6);
  if ( (_DWORD)a6 )
    goto LABEL_4;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CActivationLayoutPreferences **))(a1 + 32))(
          *(_QWORD *)(a1 + 32),
          &GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f,
          &v19);
  if ( v14 >= 0 )
  {
    v18 = 0LL;
    v15 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, LPCWSTR *, struct PENDING_APP_LAUNCH **))(*(_QWORD *)v19 + 24LL);
    if ( v15 == CActivationLayoutPreferences::FindPendingLaunchByTargetApp )
      PendingLaunchByTargetApp = CActivationLayoutPreferences::FindPendingLaunchByTargetApp(
                                   (RTL_SRWLOCK *)v19,
                                   (LPCWSTR *)a4,
                                   &v18);
    else
      PendingLaunchByTargetApp = v15((RTL_SRWLOCK *)v19, (LPCWSTR *)a4, &v18);
    v14 = PendingLaunchByTargetApp;
    if ( PendingLaunchByTargetApp >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v14 = (*(__int64 (__fastcall **)(CApplicationManager *, _QWORD, __int64 *))(*(_QWORD *)a3 + 72LL))(
              a3,
              *((_QWORD *)v18 + 3),
              &v22);
      if ( v14 >= 0 )
      {
        v14 = -2147467259;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v21);
        if ( v21 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v20, &v22);
          v8 = v20[0];
          v14 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    v17 = v18;
    v18 = 0LL;
    if ( v17 )
    {
      PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)((char *)v17 + 40));
      PENDING_APP_INFO::~PENDING_APP_INFO(v17);
      operator delete(v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( v14 < 0 )
  {
LABEL_4:
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(v20, a2);
    v8 = v20[0];
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  *v6 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return 0LL;
}
