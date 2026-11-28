/*
 * XREFs of ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z @ 0x1800FCB90
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004ED30 (-Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800FCC20 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::OnShellHookMessage(XamlLauncher *this)
{
  XamlLauncherState *v2; // rcx
  __int64 (*v3)(void); // rax
  char IsStartVisible; // al
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (XamlLauncherState *)*((_QWORD *)this + 28);
  if ( !v2 )
    return 2147943568LL;
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 88LL);
  if ( (char *)v3 == (char *)XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(v2);
  else
    IsStartVisible = v3();
  if ( !IsStartVisible )
  {
    if ( *((_BYTE *)this + 205) )
    {
      *((_BYTE *)this + 205) = 0;
      XamlLauncher::HandleInitialHShellEvent((XamlLauncher *)((char *)this - 40));
    }
    else
    {
      XamlLauncher::ShowStartView((__int64)this - 24, 1u, 0);
    }
    return 0LL;
  }
  v6 = XamlLauncher::Dismiss((__int64)this - 24);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v6,
    v8);
  return v7;
}
