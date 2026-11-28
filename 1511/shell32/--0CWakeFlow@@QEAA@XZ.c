/*
 * XREFs of ??0CWakeFlow@@QEAA@XZ @ 0x18048A610
 * Callers:
 *     ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x18048BA70 (-s_SyncShowWakeFlyout@@YAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWakeFlow *__fastcall CWakeFlow::CWakeFlow(CWakeFlow *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CWakeFlow *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 2) = &IWakeUIEvents::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CWakeFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CWakeFlow::`vftable'{for `IWakeUIEvents'};
  *((_QWORD *)this + 3) = &CWakeFlow::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
