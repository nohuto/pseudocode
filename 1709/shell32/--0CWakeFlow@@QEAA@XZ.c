/*
 * XREFs of ??0CWakeFlow@@QEAA@XZ @ 0x1803F9824
 * Callers:
 *     ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x1803FA9A0 (-s_SyncShowWakeFlyout@@YAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CWakeFlow *__fastcall CWakeFlow::CWakeFlow(CWakeFlow *this)
{
  CWakeFlow *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = &IWakeUIEvents::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CWakeFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>'};
  *((_QWORD *)this + 2) = &CWakeFlow::`vftable'{for `IWakeUIEvents'};
  *((_QWORD *)this + 3) = &CWakeFlow::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
