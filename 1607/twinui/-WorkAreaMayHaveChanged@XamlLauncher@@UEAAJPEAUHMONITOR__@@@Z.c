/*
 * XREFs of ?WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x1800FDA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800F9CFC (-GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ @ 0x1800FAE50 (-DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::WorkAreaMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  XamlLauncherState *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsStartVisible; // al
  XamlLauncherState *v7; // rcx
  char (__fastcall *v8)(XamlLauncherState *); // rax
  char v9; // al
  int Monitor; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveMonitor *v16; // [rsp+30h] [rbp+8h] BYREF
  HMONITOR v17; // [rsp+40h] [rbp+18h] BYREF

  v4 = (XamlLauncherState *)*((_QWORD *)this + 30);
  if ( !v4 )
    return 2147943568LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 88LL);
  if ( (char *)v5 == (char *)XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(v4);
  else
    IsStartVisible = v5();
  if ( !IsStartVisible )
  {
    v7 = (XamlLauncherState *)*((_QWORD *)this + 30);
    v8 = *(char (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v7 + 112LL);
    v9 = v8 == XamlLauncherState::DoesCortanaHaveForeground
       ? XamlLauncherState::DoesCortanaHaveForeground(v7)
       : ((__int64 (*)(void))v8)();
    if ( !v9 )
      return 0LL;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Monitor = ImmersiveMonitorHelper::GetMonitor(*((ImmersiveMonitorHelper **)this + 11), &v16);
  v12 = Monitor;
  if ( Monitor < 0 )
  {
    v13 = 258LL;
  }
  else
  {
    Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v16 + 40LL))(v16, &v17);
    v12 = Monitor;
    if ( Monitor < 0 )
    {
      v13 = 260LL;
    }
    else
    {
      if ( a2 != v17
        || (Monitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8)),
            v12 = Monitor,
            Monitor >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        return 0LL;
      }
      v13 = 263LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)Monitor,
    v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v12;
}
