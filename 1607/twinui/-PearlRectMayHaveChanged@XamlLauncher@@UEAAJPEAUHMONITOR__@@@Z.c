/*
 * XREFs of ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x1800FD760
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004EA70 (-GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADB0 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::PearlRectMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  XamlLauncherState *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsCortanaVisible; // al
  int CortanaVisibleMonitor; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = (XamlLauncherState *)*((_QWORD *)this + 30);
  if ( !v4 )
    return 2147943568LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 104LL);
  if ( (char *)v5 == (char *)XamlLauncherState::IsCortanaVisible )
    IsCortanaVisible = XamlLauncherState::IsCortanaVisible(v4);
  else
    IsCortanaVisible = v5();
  if ( !IsCortanaVisible )
    return 0LL;
  CortanaVisibleMonitor = XamlLauncher::GetCortanaVisibleMonitor((XamlLauncher *)((char *)this + 40), &v13);
  v9 = CortanaVisibleMonitor;
  if ( CortanaVisibleMonitor < 0 )
  {
    v10 = 275LL;
  }
  else
  {
    if ( a2 != v13 )
      return 0LL;
    CortanaVisibleMonitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 136LL))(*((_QWORD *)this + 9));
    v9 = CortanaVisibleMonitor;
    if ( CortanaVisibleMonitor >= 0 )
      return 0LL;
    v10 = 278LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)CortanaVisibleMonitor,
    v11);
  return v9;
}
