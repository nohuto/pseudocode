/*
 * XREFs of ??0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ @ 0x1804CE4A8
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804CE2EC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERV.c)
 * Callees:
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801BDBD0 (--0CLauncherUIMode@@QEAA@XZ.c)
 */

CLauncherUIModeWithDesktopSwitch *__fastcall CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(
        CLauncherUIModeWithDesktopSwitch *this)
{
  CLauncherUIMode::CLauncherUIMode(this);
  *(_QWORD *)this = &CLauncherUIModeWithDesktopSwitch::`vftable';
  *((_QWORD *)this + 5) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 7) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILayoutPreferencesOnAppLaunch'};
  *((_QWORD *)this + 8) = &CLauncherUIMode::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 9) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILocalCopyDownloadSettings'};
  *((_QWORD *)this + 10) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 11) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `ILaunchTargetMonitor'};
  *((_QWORD *)this + 12) = &CLauncherUIModeWithDesktopSwitch::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
