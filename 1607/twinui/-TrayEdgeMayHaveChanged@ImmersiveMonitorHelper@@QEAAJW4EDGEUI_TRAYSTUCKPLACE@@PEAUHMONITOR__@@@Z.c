/*
 * XREFs of ?TrayEdgeMayHaveChanged@ImmersiveMonitorHelper@@QEAAJW4EDGEUI_TRAYSTUCKPLACE@@PEAUHMONITOR__@@@Z @ 0x1800F9E68
 * Callers:
 *     ?TrayEdgeMayHaveChanged@XamlLauncher@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@PEAUHMONITOR__@@@Z @ 0x1800FDB90 (-TrayEdgeMayHaveChanged@XamlLauncher@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@PEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveMonitorHelper::TrayEdgeMayHaveChanged(__int64 a1, __int64 a2, HMONITOR a3)
{
  CImmersiveMonitor *v5; // rcx
  __int64 (__fastcall *v6)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  unsigned int v8; // ebx
  XamlLauncherState *v9; // rcx
  __int64 (*v10)(void); // rax
  char IsStartVisible; // al
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v16; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(CImmersiveMonitor **)(a1 + 40);
  if ( !v5 )
  {
    v8 = -2147418113;
    v13 = 87LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)v8,
      v14);
    return v8;
  }
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v5 + 40LL);
  if ( v6 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(v5, &v16);
  else
    Handle = v6(v5, &v16);
  v8 = Handle;
  if ( Handle < 0 )
  {
    v13 = 89LL;
    goto LABEL_15;
  }
  if ( a3 == v16 )
  {
    v9 = *(XamlLauncherState **)(a1 + 56);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 88LL);
    if ( (char *)v10 == (char *)XamlLauncherState::IsStartVisible )
      IsStartVisible = XamlLauncherState::IsStartVisible(v9);
    else
      IsStartVisible = v10();
    if ( IsStartVisible )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(*(_QWORD *)(a1 + 56));
  }
  return 0LL;
}
