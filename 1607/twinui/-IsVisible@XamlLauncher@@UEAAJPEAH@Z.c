/*
 * XREFs of ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x1800FDDF0
 * Callers:
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1800430BC (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800E2F2C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ @ 0x1803FC514 (-ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ.c)
 * Callees:
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::IsVisible(XamlLauncher *this, int *a2)
{
  XamlLauncherState *v2; // rcx
  int v3; // ebx
  __int64 (*v5)(void); // rax
  char IsStartVisible; // al
  __int64 result; // rax

  v2 = (XamlLauncherState *)*((_QWORD *)this + 31);
  v3 = 0;
  if ( !v2 )
    return 2147943568LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v2 + 88LL);
  if ( (char *)v5 == (char *)XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(v2);
  else
    IsStartVisible = v5();
  LOBYTE(v3) = IsStartVisible != 0;
  result = 0LL;
  *a2 = v3;
  return result;
}
