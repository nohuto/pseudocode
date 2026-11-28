/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1802DC3E0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1802C3990 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@@012@AEAPEAUHMONITOR__@@@Z @ 0x18003826C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJV-$ComP.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180065C20 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A328C (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801A446C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall LaunchExecuteCommandBase::GetSite(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rdi
  HMONITOR v5; // rax
  HWND ForegroundWindow; // rax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CPenWorkspaceExperienceManager *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+10h]
  HMONITOR v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = a2;
  *a2 = 0LL;
  v4 = (__int64 *)(a1 + 24);
  if ( (int)IUnknown_ServiceExists(
              *(struct IUnknown **)(a1 + 24),
              (const struct _GUID *)&SID_LaunchSourceViewSizePreference) >= 0
    || (int)IUnknown_ServiceExists((struct IUnknown *)*v4, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(a2, v4);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      v5 = MonitorFromPoint(*(POINT *)(a1 + 92), 1u);
    }
    else
    {
      ForegroundWindow = GetForegroundWindow();
      v5 = MonitorFromWindow(ForegroundWindow, 1u);
    }
    v12 = v5;
    if ( v5 )
    {
      v10 = 0LL;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
             (__int64)&v10,
             (__int64)&v12);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x154,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v7);
        __debugbreak();
      }
      (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)v10 + 2) + 24LL))((char *)v10 + 16, *v4);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((CPenWorkspaceExperienceManager **)a2, v10);
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease((__int64 *)&v10);
    }
  }
  return a2;
}
