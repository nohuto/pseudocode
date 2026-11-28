/*
 * XREFs of ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800F9AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBelowImmersiveLauncher@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x180034744 (-IsBelowImmersiveLauncher@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18004F090 (-HideCortana@XamlLauncherState@@UEAAXXZ.c)
 *     ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18004F230 (-IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADB0 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADF0 (-IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ @ 0x1800FAE50 (-DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveMonitorHelper::ActiveZBandChangedForMonitor(__int64 a1, __int64 a2, int a3)
{
  XamlLauncherState *v4; // rcx
  __int64 (*v6)(void); // rax
  char IsStartVisible; // al
  char v8; // si
  XamlLauncherState *v9; // rcx
  bool (__fastcall *v10)(XamlLauncherState *__hidden); // rax
  char IsStartWindowVisible; // al
  XamlLauncherState *v12; // rcx
  char v13; // bp
  __int64 (*v14)(void); // rax
  char IsCortanaVisible; // al
  XamlLauncherState *v16; // rcx
  bool (__fastcall *v17)(XamlLauncherState *__hidden); // rax
  char v18; // al
  bool v20; // di
  HWND ForegroundWindow; // rax
  XamlLauncherState *v22; // rcx
  bool (__fastcall *v23)(XamlLauncherState *__hidden); // rax
  char v24; // al
  XamlLauncherState *v25; // rcx
  bool (__fastcall *v26)(XamlLauncherState *__hidden); // rax
  char v27; // al
  XamlLauncherState *v28; // rcx
  bool (__fastcall *v29)(XamlLauncherState *__hidden); // rax
  char v30; // al
  XamlLauncherState *v31; // rcx
  __int64 v32; // rax
  __int64 (*v33)(void); // rax
  char IsCortanaExplicitDismissEnabled; // al
  XamlLauncherState *v35; // rcx
  void (__fastcall *v36)(XamlLauncherState *); // rax
  int v37; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(XamlLauncherState **)(a1 + 32);
  v6 = *(__int64 (**)(void))(*(_QWORD *)v4 + 88LL);
  if ( (char *)v6 == (char *)XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(v4);
  else
    IsStartVisible = v6();
  v8 = 1;
  if ( IsStartVisible
    || ((v9 = *(XamlLauncherState **)(a1 + 32),
         v10 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v9 + 96LL),
         v10 != XamlLauncherState::IsStartWindowVisible)
      ? (IsStartWindowVisible = ((__int64 (*)(void))v10)())
      : (IsStartWindowVisible = XamlLauncherState::IsStartWindowVisible(v9)),
        IsStartWindowVisible) )
  {
    v13 = 1;
  }
  else
  {
    v12 = *(XamlLauncherState **)(a1 + 32);
    v13 = 0;
    v14 = *(__int64 (**)(void))(*(_QWORD *)v12 + 104LL);
    if ( (char *)v14 == (char *)XamlLauncherState::IsCortanaVisible )
      IsCortanaVisible = XamlLauncherState::IsCortanaVisible(v12);
    else
      IsCortanaVisible = v14();
    if ( !IsCortanaVisible )
    {
      v16 = *(XamlLauncherState **)(a1 + 32);
      v17 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v16 + 112LL);
      v18 = v17 == XamlLauncherState::DoesCortanaHaveForeground
          ? XamlLauncherState::DoesCortanaHaveForeground(v16)
          : ((__int64 (*)(void))v17)();
      if ( !v18 )
        return 0LL;
    }
  }
  v20 = 1;
  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &v37) )
    v20 = v37 != 13;
  if ( !v13 )
  {
    v22 = *(XamlLauncherState **)(a1 + 32);
    v23 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v22 + 112LL);
    v24 = v23 == XamlLauncherState::DoesCortanaHaveForeground
        ? XamlLauncherState::DoesCortanaHaveForeground(v22)
        : ((__int64 (*)(void))v23)();
    if ( !v24
      || ((v25 = *(XamlLauncherState **)(a1 + 32),
           v26 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v25 + 104LL),
           v26 != XamlLauncherState::IsCortanaVisible)
        ? (v27 = ((__int64 (*)(void))v26)())
        : (v27 = XamlLauncherState::IsCortanaVisible(v25)),
          v27) )
    {
      v8 = 0;
    }
  }
  if ( v20 )
  {
    if ( v8 && ZBandHelpers::IsBelowImmersiveLauncher(a3) )
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 7LL);
    v28 = *(XamlLauncherState **)(a1 + 32);
    v29 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v28 + 104LL);
    v30 = v29 == XamlLauncherState::IsCortanaVisible
        ? XamlLauncherState::IsCortanaVisible(v28)
        : ((__int64 (*)(void))v29)();
    if ( v30 && (ZBandHelpers::IsBelowImmersiveLauncher(a3) || a3 == 6) )
    {
      v31 = *(XamlLauncherState **)(a1 + 32);
      v32 = *(_QWORD *)v31;
      if ( v13 )
      {
        v36 = *(void (__fastcall **)(XamlLauncherState *))(v32 + 80);
      }
      else
      {
        v33 = *(__int64 (**)(void))(v32 + 120);
        if ( (char *)v33 == (char *)XamlLauncherState::IsCortanaExplicitDismissEnabled )
          IsCortanaExplicitDismissEnabled = XamlLauncherState::IsCortanaExplicitDismissEnabled(v31);
        else
          IsCortanaExplicitDismissEnabled = v33();
        if ( IsCortanaExplicitDismissEnabled )
          return 0LL;
        v35 = *(XamlLauncherState **)(a1 + 32);
        v36 = *(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v35 + 72LL);
        if ( v36 == XamlLauncherState::HideCortana )
        {
          XamlLauncherState::HideCortana(v35);
          return 0LL;
        }
      }
      ((void (*)(void))v36)();
    }
  }
  return 0LL;
}
