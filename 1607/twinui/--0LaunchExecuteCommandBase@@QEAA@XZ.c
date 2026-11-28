/*
 * XREFs of ??0LaunchExecuteCommandBase@@QEAA@XZ @ 0x1802C06BC
 * Callers:
 *     ??0CAssociationLaunchExecuteCommand@@QEAA@XZ @ 0x1802C05C4 (--0CAssociationLaunchExecuteCommand@@QEAA@XZ.c)
 *     ??0DesktopAppXExecuteCommandBase@@QEAA@XZ @ 0x1802C2BD8 (--0DesktopAppXExecuteCommandBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
LaunchExecuteCommandBase *__fastcall LaunchExecuteCommandBase::LaunchExecuteCommandBase(LaunchExecuteCommandBase *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *((_QWORD *)this + 2) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &LaunchExecuteCommandBase::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 4) = &LaunchExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 5) = &LaunchExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &LaunchExecuteCommandBase::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 7) = &LaunchExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 88) = 0;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *((_DWORD *)this + 25) = 5;
  *((_QWORD *)this + 16) = 7LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return this;
}
