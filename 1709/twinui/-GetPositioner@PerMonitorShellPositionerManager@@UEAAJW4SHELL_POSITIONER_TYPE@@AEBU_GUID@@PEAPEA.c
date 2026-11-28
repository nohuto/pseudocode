/*
 * XREFs of ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004BD20
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerMonitorShellPositionerManager::GetPositioner(
        PerMonitorShellPositionerManager *this,
        SHELL_POSITIONER_TYPE positionerType,
        const _GUID *riid,
        void **ppv)
{
  IUnknown *v4; // rcx
  HRESULT v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (&this->_spunkSite.ptr_)[positionerType];
  if ( !v4 )
  {
    v5 = -2147319765;
    v7 = 51;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  v5 = v4->QueryInterface(v4, riid, ppv);
  if ( v5 < 0 )
  {
    v7 = 52;
    goto LABEL_6;
  }
  return (unsigned int)v5;
}
