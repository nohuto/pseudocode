/*
 * XREFs of ??0DesktopAppXExecuteCommandBase@@QEAA@XZ @ 0x1802C2BD8
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1802C2A34 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@D.c)
 * Callees:
 *     ??0LaunchExecuteCommandBase@@QEAA@XZ @ 0x1802C06BC (--0LaunchExecuteCommandBase@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
DesktopAppXExecuteCommandBase *__fastcall DesktopAppXExecuteCommandBase::DesktopAppXExecuteCommandBase(
        DesktopAppXExecuteCommandBase *this)
{
  LaunchExecuteCommandBase::LaunchExecuteCommandBase(this);
  *(_QWORD *)this = &DesktopAppXExecuteCommandBase::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 4) = &DesktopAppXExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 5) = &DesktopAppXExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &DesktopAppXExecuteCommandBase::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 7) = &DesktopAppXExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 19) = &DesktopAppXExecuteCommandBase::`vftable';
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 0;
  return this;
}
