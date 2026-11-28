/*
 * XREFs of ??0CSkyDriveNetworkStatesSSO@@QEAA@XZ @ 0x180127854
 * Callers:
 *     ??$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180126E80 (--$MakeAndInitialize@VCSkyDriveNetworkStatesSSO@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CSkyDriveNetworkStatesSSO *__fastcall CSkyDriveNetworkStatesSSO::CSkyDriveNetworkStatesSSO(
        CSkyDriveNetworkStatesSSO *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CSkyDriveNetworkStatesSSO *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellServiceObject,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellServiceObject,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CSkyDriveNetworkStatesSSO::`vftable'{for `IShellServiceObject'};
  *((_QWORD *)this + 1) = &CSkyDriveNetworkStatesSSO::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = &CSkyDriveNetworkStatesSSO::`vftable';
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = -1;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 88) = 0;
  return result;
}
