/*
 * XREFs of ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x18056D45C
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x180566B34 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ @ 0x18056E3C4 (-_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x18056E460 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CPrivacyUIController::RuntimeClassInitialize(
        __int64 *CallbackContext,
        __int64 a2,
        struct ILockScreenAppRunningNotifier *a3)
{
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  HRESULT Instance; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rdi
  LPVOID v10; // rdi
  LPVOID v11; // rdi
  LPVOID v12; // rdi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, a3 != 0LL);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_cadedee03621c15a945a67d1915c3e4c_::_lambda_invoker_cdecl_,
                      CallbackContext,
                      0LL);
  CallbackContext[10] = (__int64)ThreadpoolTimer;
  if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           4u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    Instance = v8;
    if ( v8 >= 0 )
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(CallbackContext + 20);
      Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   &SID_ImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   (char *)CallbackContext + 160);
      if ( Instance >= 0 )
      {
        v10 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(CallbackContext + 19);
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     &IID_IImmersiveApplicationNotificationService,
                     &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                     (char *)CallbackContext + 152);
        if ( Instance >= 0 )
        {
          v11 = ppv;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(CallbackContext + 22);
          Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       &SID_GlobalDesktopVisibilityService,
                       &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                       (char *)CallbackContext + 176);
          if ( Instance >= 0 )
          {
            v12 = ppv;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(CallbackContext + 25);
            Instance = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         &SID_ImmersiveLauncher,
                         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                         (char *)CallbackContext + 200);
            if ( Instance >= 0 )
            {
              Instance = CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(CallbackContext);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(CallbackContext + 26);
                Instance = CoCreateInstance(
                             &CLSID_BackgroundTaskCapability,
                             0LL,
                             1u,
                             &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                             (LPVOID *)CallbackContext + 26);
                if ( Instance >= 0 )
                {
                  CallbackContext[7] = a2;
                  Instance = CPrivacyUIController::_SubscribeToCameraStateChanges(CallbackContext);
                }
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, Error);
  }
  return (unsigned int)Instance;
}
