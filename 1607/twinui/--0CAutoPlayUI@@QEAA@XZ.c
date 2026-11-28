/*
 * XREFs of ??0CAutoPlayUI@@QEAA@XZ @ 0x1802DFA6C
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DF6B0 (--$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::CAutoPlayUI(CAutoPlayUI *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayUI,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 8) = -1LL;
  *((_QWORD *)this + 9) = -1LL;
  return this;
}
