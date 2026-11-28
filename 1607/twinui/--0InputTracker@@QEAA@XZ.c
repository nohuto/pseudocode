/*
 * XREFs of ??0InputTracker@@QEAA@XZ @ 0x1800680A8
 * Callers:
 *     ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VInputTracker@@@WRL@Microsoft@@@012@@Z @ 0x180067E78 (--$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@VInputT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

InputTracker *__fastcall InputTracker::InputTracker(InputTracker *this)
{
  InputTracker *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputTracker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &InputTracker::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
