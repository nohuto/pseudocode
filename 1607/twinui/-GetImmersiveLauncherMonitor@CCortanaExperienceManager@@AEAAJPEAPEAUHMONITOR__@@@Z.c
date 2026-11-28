/*
 * XREFs of ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004D148
 * Callers:
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18004D264 (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18004E36C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800FDC80 (-GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::GetImmersiveLauncherMonitor(
        CCortanaExperienceManager *this,
        HMONITOR *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  XamlLauncher *v8; // rbx
  int (*v9)(XamlLauncher *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  __int64 (__fastcall *v11)(CImmersiveMonitor *__hidden, HMONITOR *); // rax
  int Handle; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveMonitor *v17; // [rsp+60h] [rbp+18h] BYREF
  XamlLauncher *v18; // [rsp+68h] [rbp+20h] BYREF

  v4 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A2,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v15);
    return v5;
  }
  v18 = 0LL;
  v6 = *((_QWORD *)this + 93);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, XamlLauncher **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &v18);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A4,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v15);
    goto LABEL_11;
  }
  v17 = 0LL;
  v8 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v9 = *(int (**)(XamlLauncher *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v8 + 88LL);
  if ( v9 == XamlLauncher::GetMonitor )
    Monitor = XamlLauncher::GetMonitor(v8, &v17);
  else
    Monitor = ((__int64 (__fastcall *)(XamlLauncher *, CImmersiveMonitor **))v9)(v8, &v17);
  v5 = Monitor;
  if ( Monitor < 0 )
  {
    v14 = 2214LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v5,
      v15);
    goto LABEL_10;
  }
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_QWORD *)v17 + 40LL);
  if ( v11 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(v17, a2);
  else
    Handle = v11(v17, a2);
  v5 = Handle;
  if ( Handle < 0 )
  {
    v14 = 2215LL;
    goto LABEL_19;
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return v5;
}
