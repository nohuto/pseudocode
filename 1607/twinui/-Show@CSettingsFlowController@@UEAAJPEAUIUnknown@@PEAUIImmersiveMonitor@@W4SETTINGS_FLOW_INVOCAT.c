/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1804C7890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1804C741C (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1804C7560 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x1804C79D8 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804C804C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804C85F0 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804CB574 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1804CB7EC (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804CBBA4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1805B3724 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CSettingsFlowController::Show(
        CSettingsFlowController *a1,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        int a4)
{
  int v8; // ebx
  struct IPopupBase *v9; // rdx
  struct IImmersiveMonitor *v10; // rdx
  AccountsSettingsUI *v11; // rdi
  struct IImmersiveMonitor *v12; // rdx
  AccountsSettingsUI *v13; // rdi
  struct AppInfo *v15; // [rsp+20h] [rbp-18h] BYREF
  AccountsSettingsUI *v16[2]; // [rsp+28h] [rbp-10h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v15);
  v8 = AppInfo::Create(a2, a3, &v15);
  if ( v8 >= 0 )
  {
    v8 = CSettingsFlowController::_EnsureDUI(a1);
    if ( v8 >= 0 )
    {
      if ( a4 == 1 )
      {
        v8 = AccountsSettingsUI::Create(v15, 0LL, 0, v16);
        if ( v8 >= 0 )
        {
          v12 = a3;
          v13 = v16[0];
          v8 = AccountsSettingsUI::Show(v16[0], v12);
          if ( v8 < 0 )
            AccountsSettingsUI::Destroy(v13);
          else
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 32, v13);
        }
      }
      else
      {
        v8 = SettingsUI::Create(v15, v9, v16);
        if ( v8 >= 0 )
        {
          v10 = a3;
          v11 = v16[0];
          v8 = SettingsUI::Show(v16[0], v10);
          if ( v8 < 0 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 27) + 296LL))(*((_QWORD *)v11 + 27));
          else
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 16, v11);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v15);
  return (unsigned int)v8;
}
